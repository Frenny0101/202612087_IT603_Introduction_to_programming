#include "Student.h"

Student::Student(int m1, int m2, int m3)
{
    marks1 = m1;
    marks2 = m2;
    marks3 = m3;
}

int Student::total()
{
    return marks1 + marks2 + marks3;
}

float Student::average()
{
    return total() / 3.0;
}