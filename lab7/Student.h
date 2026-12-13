#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>

using namespace std;

class Student {
private:
    static int nextId;
    const int id;
    char* imya;
    int kurs;
    int gruppa;
    const int nomerZachetki;

protected:
    static char* KopirovatStroky(const char* src);

public:
    Student() = delete;
    Student(const char* imya, int kurs, int gruppa, int nomerZachetki);
    Student(const Student& other);
    Student& operator=(const Student& other) = delete;
    virtual ~Student();

    int getId() const;
    const char* getImya() const;
    int getKurs() const;
    int getGruppa() const;
    int getNomerZachetki() const;

    void setImya(const char* novoeImya);
    void setKurs(int noviyKurs);
    void setGruppa(int novayaGruppa);

    virtual double SredniyBall() const;

    friend ostream& operator<<(ostream& out, const Student& st);
};

#endif