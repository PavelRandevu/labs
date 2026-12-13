#ifndef STUDENT_POSLE_2_SESSII_H
#define STUDENT_POSLE_2_SESSII_H

#include "StudentPosle1Sessii.h"

class StudentPosle2Sessii : public StudentPosle1Sessii {
private:
    int ocenki2[5];

public:
    StudentPosle2Sessii() = delete;
    StudentPosle2Sessii(const char* imya, int kurs, int gruppa, int nomerZachetki,
                        const int massOcenok1[4], const int massOcenok2[5]);
    StudentPosle2Sessii(const StudentPosle2Sessii& other);
    StudentPosle2Sessii& operator=(const StudentPosle2Sessii& other) = delete;

    int getOcenka2(int index) const;
    void setOcenka2(int index, int znachenie);

    double SredniyBall() const override;

    friend ostream& operator<<(ostream& out, const StudentPosle2Sessii& st);
};

#endif