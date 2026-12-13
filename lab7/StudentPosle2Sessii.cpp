#include "StudentPosle2Sessii.h"

StudentPosle2Sessii::StudentPosle2Sessii(const char* imya, int kurs, int gruppa, int nomerZachetki,
                                         const int massOcenok1[4], const int massOcenok2[5])
    : StudentPosle1Sessii(imya, kurs, gruppa, nomerZachetki, massOcenok1) {
    for (int i = 0; i < 5; ++i) {
        ocenki2[i] = massOcenok2[i];
    }
}

StudentPosle2Sessii::StudentPosle2Sessii(const StudentPosle2Sessii& other)
    : StudentPosle1Sessii(other) {
    for (int i = 0; i < 5; ++i) {
        ocenki2[i] = other.ocenki2[i];
    }
}

int StudentPosle2Sessii::getOcenka2(int index) const {
    if (index < 0 || index >= 5) {
        cout << "Nekorrektnyy indeks ocenki 2-y sessii" << endl;
        return -1;
    }
    return ocenki2[index];
}

void StudentPosle2Sessii::setOcenka2(int index, int znachenie) {
    if (index < 0 || index >= 5) {
        cout << "Nekorrektnyy indeks ocenki 2-y sessii" << endl;
        return;
    }
    ocenki2[index] = znachenie;
}

double StudentPosle2Sessii::SredniyBall() const {
    int summa = 0;
    for (int i = 0; i < 4; ++i) {
        summa += getOcenka1(i);
    }
    for (int i = 0; i < 5; ++i) {
        summa += ocenki2[i];
    }
    return summa / 9.0;
}

ostream& operator<<(ostream& out, const StudentPosle2Sessii& st) {
    out << static_cast<const StudentPosle1Sessii&>(st) << " | Ocenki (2 sessiya): ";
    for (int i = 0; i < 5; ++i) {
        out << st.ocenki2[i] << (i < 4 ? " " : "");
    }
    return out;
}