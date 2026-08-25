#pragma once

class Student
{
private:
    int marks1;
    int marks2;
    int marks3;

public:
    Student(int m1, int m2, int m3);

    int total();
    float average();
};