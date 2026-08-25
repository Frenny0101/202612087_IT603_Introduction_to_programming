#include <iostream>
#include "Student.h"

using namespace std;

int main()
{
    Student s(80, 75, 90);

    cout << "Total Student Marks  " << s.total() << endl;
    cout << "Average Student Marks = " << s.average() << endl;
    cout << "End of file" << endl;
    return 0;
}