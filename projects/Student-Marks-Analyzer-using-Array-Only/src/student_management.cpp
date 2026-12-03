#include <iostream>
#include <cstring>
#include <limits>

#include "../include/student_management.h"

using namespace std;


// ==========================================
// PRIVATE HELPER FUNCTIONS
// ==========================================


// Read and validate integer input
bool StudentManagement::readInteger(
    const char prompt[],
    int& value
) {
    while (true) {

        cout << prompt;

        if (cin >> value) {

            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );

            return true;
        }

        // Stop cleanly if input stream is closed
        if (cin.eof()) {
            return false;
        }

        cout << "Invalid input! Please enter an integer.\n";

        cin.clear();

        cin.ignore(
            numeric_limits<streamsize>::max(),
            '\n'
        );
    }
}


// Find student index using roll number
int StudentManagement::findStudentIndex(
    const Student students[],
    int studentCount,
    int rollNumber
) {
    for (int i = 0; i < studentCount; i++) {

        if (students[i].rollNumber == rollNumber) {
            return i;
        }
    }

    return -1;
}


// Check duplicate roll number
bool StudentManagement::isDuplicateRoll(
    const Student students[],
    int studentCount,
    int rollNumber,
    int ignoredIndex
) {
    for (int i = 0; i < studentCount; i++) {

        // Ignore the current student during an update
        if (i == ignoredIndex) {
            continue;
        }

        if (students[i].rollNumber == rollNumber) {
            return true;
        }
    }

    return false;
}


// Read and validate student name
bool StudentManagement::readStudentName(
    char name[]
) {
    while (true) {

        cout << "Enter Student Name: ";

        cin.getline(name, MAX_NAME_LENGTH);

        if (cin.eof()) {
            return false;
        }

        if (cin.fail()) {

            cout << "Name is too long! Maximum length is "
                << MAX_NAME_LENGTH - 1
                << " characters.\n";

            cin.clear();

            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );

            continue;
        }

        if (strlen(name) == 0) {

            cout << "Name cannot be empty!\n";

            continue;
        }

        return true;
    }
}


// ==========================================
// PUBLIC OPERATIONS
// ==========================================


// Add student
void StudentManagement::addStudent(
    Student students[],
    int& studentCount
) {

    if (studentCount >= MAX_STUDENTS) {

        cout << "Student capacity is full!\n";

        return;
    }

    int rollNumber;

    if (!readInteger("Enter Roll Number: ", rollNumber)) {
        return;
    }

    if (rollNumber <= 0) {

        cout << "Roll number must be positive!\n";

        return;
    }

    if (isDuplicateRoll(
            students,
            studentCount,
            rollNumber
        )) {

        cout << "Duplicate roll number!\n";

        return;
    }

    char name[MAX_NAME_LENGTH];

    if (!readStudentName(name)) {
        return;
    }

    students[studentCount].rollNumber = rollNumber;

    strcpy(students[studentCount].name, name);

    studentCount++;

    cout << "Student registered successfully!\n";
}


// Display all students
void StudentManagement::displayStudents(
    const Student students[],
    int studentCount
) {

    if (studentCount == 0) {

        cout << "No students registered.\n";

        return;
    }

    cout << "\n========== STUDENT RECORDS ==========\n";

    cout << "Roll Number\tStudent Name\n";

    for (int i = 0; i < studentCount; i++) {

        cout << students[i].rollNumber
            << "\t\t"
            << students[i].name
            << '\n';
    }
}


// Search student
void StudentManagement::searchStudent(
    const Student students[],
    int studentCount
) {

    if (studentCount == 0) {

        cout << "No students available to search!\n";

        return;
    }

    int rollNumber;

    if (!readInteger(
            "Enter Roll Number to Search: ",
            rollNumber
        )) {
        return;
    }

    int index = findStudentIndex(
        students,
        studentCount,
        rollNumber
    );

    if (index == -1) {

        cout << "Student not found!\n";

        return;
    }

    cout << "\nStudent Found!\n";

    cout << "Roll Number: "
      << students[index].rollNumber
      << '\n';

    cout << "Student Name: "
      << students[index].name
      << '\n';
}


// Update student
void StudentManagement::updateStudent(
    Student students[],
    int studentCount
) {

    if (studentCount == 0) {

        cout << "No students available to update!\n";

        return;
    }

    int oldRoll;

    if (!readInteger(
            "Enter Roll Number to Update: ",
            oldRoll
        )) {
        return;
    }

    int index = findStudentIndex(
        students,
        studentCount,
        oldRoll
    );

    if (index == -1) {

        cout << "Student not found!\n";

        return;
    }

    int newRoll;

    if (!readInteger(
            "Enter New Roll Number: ",
            newRoll
        )) {
        return;
    }

    if (newRoll <= 0) {

        cout << "Roll number must be positive!\n";

        return;
    }

    if (isDuplicateRoll(
            students,
            studentCount,
            newRoll,
            index
        )) {

        cout << "This roll number already belongs to another student!\n";

        return;
    }

    char newName[MAX_NAME_LENGTH];

    if (!readStudentName(newName)) {
        return;
    }

    // Update only after all validations succeed
    students[index].rollNumber = newRoll;

    strcpy(students[index].name, newName);

    cout << "Student updated successfully!\n";
}


// Delete student
void StudentManagement::deleteStudent(
    Student students[],
    int& studentCount
) {

    if (studentCount == 0) {

        cout << "No students available to delete!\n";

        return;
    }

    int rollNumber;

    if (!readInteger(
            "Enter Roll Number to Delete: ",
            rollNumber
        )) {
        return;
    }

    int index = findStudentIndex(
        students,
        studentCount,
        rollNumber
    );

    if (index == -1) {

        cout << "Student not found!\n";

        return;
    }

    // Shift remaining students one position left
    for (int i = index; i < studentCount - 1; i++) {

        students[i] = students[i + 1];
    }

    studentCount--;

    cout << "Student deleted successfully!\n";
};