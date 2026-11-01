#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void VyvestiFayl(const string& filePath, const string& fileLabel) {
    ifstream file(filePath);
    if (!file.is_open()) {
        cout << "Ne mogu otkrit."<<endl;
        return;
    }

    cout << "Soderzhimoe fayla(" << fileLabel << "): " << filePath <<endl;
    string line;
    bool pustoy = true;

    while (getline(file, line)) {
        cout<<line<<endl;
        pustoy = false;
    }

    if (pustoy) {
        cout << " Fayl pustoy "<<endl;
    }
    file.close();
}
bool NeUbyivayut(const string& str) {
    if (str.empty()) return true;
    for (size_t i = 1; i < str.length(); ++i) {
        if (str[i] < str[i - 1]) {
            return false;
        }
    }
    return true;
}
bool NeVozrastayut(const string& str) {
    if (str.empty()) return true;
    for (size_t i = 1; i < str.length(); ++i) {
        if (str[i] > str[i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    string ishodput, vihodput1, vihodput2;
    cout << "Vvedite put dlya ishodnogo fayla: ";
    getline(cin, ishodput);
    ifstream inputFile(ishodput);
    if (!inputFile.is_open()) {
        cout << "Ne mogu otkrit."<<endl;
        return 1;
    }
    cout<<"vvedite 1 esli hotite posmotret soderzhimoe ishodnogo fayla, chto-to drugoe, esli hotite prodolzhit"<<endl;
    string chtoto;
    getline(cin, chtoto); cout << endl;
    if (chtoto=="1") VyvestiFayl(ishodput, "Ishodniy fayl");
    cout << "Vvedite put dlya vihodnogo fayla(ne ubivayuschie): ";
    getline(cin,vihodput1);
    cout << "Vvedite put dlya vihodnogo fayla(ne vozrastayuschie): ";
    getline(cin,vihodput2);
    ofstream outFile1(vihodput1);
    ofstream outFile2(vihodput2);
    if (!outFile1.is_open() || !outFile2.is_open()) {
        cout << "Ne mogu sozdat fayli ";
        inputFile.close();
        return 1;
    }
    string linia;
    while (getline(inputFile, linia)) {
        if (NeUbyivayut(linia)) {
            outFile1<<linia<<endl;
        }
        if (NeVozrastayut(linia)) {
            outFile2<<linia<<endl;
        }
    }
    inputFile.close();
    outFile1.close();
    outFile2.close();
    while (true) {
    cout<<"vvedite 1 esli hotite posmotret vihodnoy fayl1(ne ubivayuschie), 2, esli hotite posmotret vihodnoy fayl2(ne vozrastayuschie), chto-to drugoe, esli hotite prodolzhit"<<endl;
    string chtoto1;
    getline(cin, chtoto1); cout << endl;
    if (chtoto1=="1") VyvestiFayl(vihodput1, "vihodnoy fayl1(ne ubivayuschie)");
    if (chtoto1=="2") VyvestiFayl(vihodput1, "vihodnoy fayl1(ne ubivayuschie)");
    if (chtoto1!="1" && chtoto1!="2") break;
    }
    cout<<"Vsyo sdelano";
    return 0;
}