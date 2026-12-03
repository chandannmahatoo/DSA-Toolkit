#ifndef STUDENT_MANAGEMENT_H
#define STUDENT_MANAGEMENT_H

#include "student.h"

class StudentManagement {

private:

    // Find student index using roll number
    int findStudentIndex(
        const Student students[],
        int studentCount,
        int rollNumber
    );

    // Check whether roll number already exists
    bool isDuplicateRoll(
        const Student students[],
        int studentCount,
        int rollNumber,
        int ignoredIndex = -1
    );

    // Reusable input functions
    bool readInteger(
        const char prompt[],
        int& value
    );

    bool readStudentName(
        char name[]
    );


public:

    // Student management operations
    void addStudent(
        Student students[],
        int& studentCount
    );

    void displayStudents(
        const Student students[],
        int studentCount
    );

    void searchStudent(
        const Student students[],
        int studentCount
    );

    void updateStudent(
        Student students[],
        int studentCount
    );

    void deleteStudent(
        Student students[],
        int& studentCount
    );

};

#endif