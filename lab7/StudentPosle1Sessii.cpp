#include "StudentPosle1Sessii.h"

StudentPosle1Sessii::StudentPosle1Sessii(const char* imya, int kurs, int gruppa, int nomerZachetki, const int massOcenok1[4])
    : Student(imya, kurs, gruppa, nomerZachetki) {
    for (int i = 0; i < 4; ++i) {
        ocenki1[i] = massOcenok1[i];
    }
}

StudentPosle1Sessii::StudentPosle1Sessii(const StudentPosle1Sessii& other)
    : Student(other) {
    for (int i = 0; i < 4; ++i) {
        ocenki1[i] = other.ocenki1[i];
    }
}

int StudentPosle1Sessii::getOcenka1(int index) const {
    if (index < 0 || index >= 4) {
        cout << "Nekorrektnyy indeks ocenki 1-y sessii" << endl;
        return -1;
    }
    return ocenki1[index];
}

void StudentPosle1Sessii::setOcenka1(int index, int znachenie) {
    if (index < 0 || index >= 4) {
        cout << "Nekorrektnyy indeks ocenki 1-y sessii" << endl;
        return;
    }
    ocenki1[index] = znachenie;
}

double StudentPosle1Sessii::SredniyBall() const {
    int summa = 0;
    for (int i = 0; i < 4; ++i) {
        summa += ocenki1[i];
    }
    return summa / 4.0;
}

ostream& operator<<(ostream& out, const StudentPosle1Sessii& st) {
    out << static_cast<const Student&>(st) << " | Ocenki (1 sessiya): ";
    for (int i = 0; i < 4; ++i) {
        out << st.ocenki1[i] << (i < 3 ? " " : "");
    }
    return out;
}