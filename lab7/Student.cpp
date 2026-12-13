#include "Student.h"

int Student::nextId = 1;

char* Student::KopirovatStroky(const char* src) {
    if (src == nullptr) {
        char* emptyStr = new char[1];
        emptyStr[0] = '\0';
        return emptyStr;
    }
    int len = 0;
    while (src[len] != '\0') {
        len++;
    }
    char* dst = new char[len + 1];
    for (int i = 0; i <= len; ++i) {
        dst[i] = src[i];
    }
    return dst;
}

Student::Student(const char* imya, int kurs, int gruppa, int nomerZachetki)
    : id(nextId++),
      imya(KopirovatStroky(imya)),
      kurs(kurs),
      gruppa(gruppa),
      nomerZachetki(nomerZachetki) {}

Student::Student(const Student& other)
    : id(nextId++),
      imya(KopirovatStroky(other.imya)),
      kurs(other.kurs),
      gruppa(other.gruppa),
      nomerZachetki(other.nomerZachetki) {}

Student::~Student() {
    delete[] imya;
}

int Student::getId() const {
    return id;
}

const char* Student::getImya() const {
    return imya;
}

int Student::getKurs() const {
    return kurs;
}

int Student::getGruppa() const {
    return gruppa;
}

int Student::getNomerZachetki() const {
    return nomerZachetki;
}

void Student::setImya(const char* novoeImya) {
    delete[] imya;
    imya = KopirovatStroky(novoeImya);
}

void Student::setKurs(int noviyKurs) {
    kurs = noviyKurs;
}

void Student::setGruppa(int novayaGruppa) {
    gruppa = novayaGruppa;
}

double Student::SredniyBall() const {
    return 0.0;
}

ostream& operator<<(ostream& out, const Student& st) {
    out << "ID: " << st.id
        << " | Imya: " << st.imya
        << " | Kurs: " << st.kurs
        << " | Gruppa: " << st.gruppa
        << " | Zachetka: " << st.nomerZachetki;
    return out;
}