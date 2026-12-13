#include <iostream>
#include <iomanip>
#include <limits>
#include "Student.h"
#include "StudentPosle1Sessii.h"
#include "StudentPosle2Sessii.h"

using namespace std;

void SredniyBallVGruppe(Student* massiv[], int razmer, int nomerGruppy) {
    double summa1 = 0.0;
    int colvo1 = 0;

    double summa2 = 0.0;
    int colvo2 = 0;

    for (int i = 0; i < razmer; ++i) {
        if (massiv[i]->getGruppa() != nomerGruppy) {
            continue;
        }

        StudentPosle2Sessii* st2 = dynamic_cast<StudentPosle2Sessii*>(massiv[i]);
        if (st2 != nullptr) {
            summa2 += st2->SredniyBall();
            colvo2++;

            double s1 = 0.0;
            for (int j = 0; j < 4; ++j) {
                s1 += st2->getOcenka1(j);
            }
            summa1 += (s1 / 4.0);
            colvo1++;
            continue;
        }

        StudentPosle1Sessii* st1 = dynamic_cast<StudentPosle1Sessii*>(massiv[i]);
        if (st1 != nullptr) {
            summa1 += st1->SredniyBall();
            colvo1++;
        }
    }

    cout << endl << "Statistika po gruppe " << nomerGruppy << ":" << endl;
    if (colvo1 > 0) {
        cout << "  Sredniy ball posle 1-y sessii: " << fixed << setprecision(2) << (summa1 / colvo1) << endl;
    } else {
        cout << "  Net studentov s ocenkami za 1-yu sessiyu" << endl;
    }

    if (colvo2 > 0) {
        cout << "  Sredniy ball posle 2-h sessiy (za god): " << fixed << setprecision(2) << (summa2 / colvo2) << endl;
    } else {
        cout << "  Net studentov s ocenkami za 2-yu sessiyu" << endl;
    }
}

double SredniyBallMassiva(Student* massiv[], int razmer) {
    if (razmer <= 0) return 0.0;

    double summa = 0.0;
    int uchityvaemye = 0;
    for (int i = 0; i < razmer; ++i) {
        if (dynamic_cast<StudentPosle1Sessii*>(massiv[i]) != nullptr) {
            summa += massiv[i]->SredniyBall();
            uchityvaemye++;
        }
    }
    return (uchityvaemye > 0) ? (summa / uchityvaemye) : 0.0;
}

int main() {
    int oc1_a[4] = {8, 9, 7, 10};
    int oc1_b[4] = {6, 7, 8, 7};
    int oc2_b[5] = {9, 8, 9, 10, 8};
    int oc1_c[4] = {9, 9, 10, 9};
    int oc2_c[5] = {10, 9, 9, 10, 10};

    Student s1("Skibididop Yesyes", 1, 101, 202601);
    StudentPosle1Sessii s2("Bolognese Kabanyese", 1, 101, 202602, oc1_a);
    StudentPosle2Sessii s3("Arnold SchwarzNEGRO", 1, 101, 202603, oc1_b, oc2_b);
    StudentPosle2Sessii s4("Helloitsme Itsverity", 1, 102, 202604, oc1_c, oc2_c);

    StudentPosle1Sessii s2_kopiya(s2);
    s2_kopiya.setImya("Bolognese Kabanyese (kopiya)");
    s2_kopiya.setOcenka1(0, 10);

    cout << "Vyvod svedeniy o studentah:" << endl;
    cout << s1 << endl;
    cout << s2 << " | Sredniy ball: " << fixed << setprecision(2) << s2.SredniyBall() << endl;
    cout << s3 << " | Sredniy ball za god: " << fixed << setprecision(2) << s3.SredniyBall() << endl;
    cout << s4 << " | Sredniy ball za god: " << fixed << setprecision(2) << s4.SredniyBall() << endl;
    cout << s2_kopiya << " | Sredniy ball: " << fixed << setprecision(2) << s2_kopiya.SredniyBall() << endl;

    const int N = 5;
    Student* spisok[N] = {
        new Student("Kapibara Burmalda", 1, 101, 202605),
        new StudentPosle1Sessii("Shaurma Masterov", 1, 101, 202606, oc1_a),
        new StudentPosle2Sessii("Crocodilo Bombardiro", 1, 101, 202607, oc1_b, oc2_b),
        new StudentPosle1Sessii("Aura Farmer", 1, 102, 202608, oc1_c),
        new StudentPosle2Sessii("Pelmen Voronovich", 1, 102, 202609, oc1_c, oc2_c)
    };

    int iskomayaGruppa;
    while (true) {
        cout << endl << "Vvedite nomer gruppy dlya rascheta (naprimer, 101 ili 102): ";
        if (cin >> iskomayaGruppa) {
            break;
        }
        cout << "Tak nelzya, vvedite celoe chislo" << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    SredniyBallVGruppe(spisok, N, iskomayaGruppa);

    cout << endl << "Sredniy ball po vsemu massivu ukazateley (studentov s ocenkami): "
         << fixed << setprecision(2) << SredniyBallMassiva(spisok, N) << endl;

    for (int i = 0; i < N; ++i) {
        delete spisok[i];
    }

    return 0;
}