#include <iostream>

using namespace std;

char* _strcpy(char* strDestination, const char* strSource) {
    char* ptr = strDestination;
    while (*strSource!='\0') 
    {
        *ptr = *strSource;
        ptr++;
        strSource++;
    }
    *ptr = '\0';
    return strDestination;
}
bool vozrastaet(const char* nachalo, const char* konec) {
    if (nachalo==konec) return false;
    while (nachalo<konec-1) {
        if (*nachalo>=*(nachalo+1)) {
            return false; 
        }
        nachalo++;
    }
    return true;
}
int main() {
    int razmerA;
    cout<<"Vvedite max kolvo simvolov dlya Zadachi A: ";
    cin >> razmerA;
    cin.ignore(); 
    char* vvod=new char[razmerA+1];
    char* kopiya=new char[razmerA+1];
    cout << "Vvedite stroku (Zadacha A):"<<endl;
    cin.getline(vvod, razmerA+1);
    _strcpy(kopiya, vvod);
    cout<<endl<<"Kopiya (function _strcpy):"<<endl<<kopiya<<endl;
    delete[] vvod;
    delete[] kopiya;
    cout<<"VVedite stroku (Zadacha B, ne bolee 300 simvolov):"<<endl;
    if (cin.fail()) {
        cin.clear();
        cin.ignore(1000000, '\n'); 
    }
    char vvod1[301];
    cin.getline(vvod1, 301); 
    char* ptr=vvod1;
    char* nachaloslova=0;
    char* resultnachalo=0;
    char* resultkonec=0;
    while (true) {
        if (*ptr!=' ' && *ptr!='\0') {
            if (nachaloslova==0) {
                nachaloslova=ptr;
            }
        }
        else if (nachaloslova != 0) {
            char* konecslova = ptr;
            if (vozrastaet(nachaloslova, konecslova)) {
                resultnachalo=nachaloslova;
                resultkonec=konecslova;
                break;
            }
            nachaloslova=0;
        }
        if (*ptr=='\0') {
            break;
        }
        ptr++;
    }
    cout<<endl<<"nuznoe slovo:"<<endl;
    if (resultnachalo!=0) 
    {
        while (resultnachalo<resultkonec) {
            cout<<*resultnachalo;
            resultnachalo++;
        }
    } 
    else {
        cout<<"net takogo slova"<<endl;
    }
    return 0;
}