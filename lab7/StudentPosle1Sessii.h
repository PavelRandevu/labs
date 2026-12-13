#ifndef STUDENT_POSLE_1_SESSII_H
#define STUDENT_POSLE_1_SESSII_H

#include "Student.h"

class StudentPosle1Sessii : public Student {
private:
    int ocenki1[4];

public:
    StudentPosle1Sessii() = delete;
    StudentPosle1Sessii(const char* imya, int kurs, int gruppa, int nomerZachetki, const int massOcenok1[4]);
    StudentPosle1Sessii(const StudentPosle1Sessii& other);
    StudentPosle1Sessii& operator=(const StudentPosle1Sessii& other) = delete;

    int getOcenka1(int index) const;
    void setOcenka1(int index, int znachenie);

    double SredniyBall() const override;

    friend ostream& operator<<(ostream& out, const StudentPosle1Sessii& st);
};

#endif