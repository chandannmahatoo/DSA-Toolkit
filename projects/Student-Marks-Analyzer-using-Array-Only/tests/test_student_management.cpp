#include <iostream>
#include "../include/student_management.h"

using namespace std;

int main() {

    Student students[MAX_STUDENTS];

    int studentCount = 0;

    // Test your student management functions here.
    addStudent(students, studentCount);

    displayStudent(students, studentCount);
    
    return 0;
}