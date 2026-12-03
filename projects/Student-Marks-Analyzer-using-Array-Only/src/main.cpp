#include <iostream>
#include <limits>

#include "../include/student_management.h"

using namespace std;


int main() {

    // ======================================
    // SHARED STUDENT STORAGE
    // ======================================

    Student students[MAX_STUDENTS];

    int studentCount = 0;


    // ======================================
    // STUDENT MANAGEMENT OBJECT
    // ======================================

    StudentManagement manager;

    int choice = -1;


    // ======================================
    // MAIN MENU
    // ======================================

    do {

        cout << "\n========== STUDENT MARKS ANALYZER ==========\n";

        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Total Students\n";
        cout << "0. Exit\n";

        cout << "\nEnter Your Choice: ";


        // Validate menu input
        if (!(cin >> choice)) {

            if (cin.eof()) {

                cout << "\nInput stream closed. Exiting...\n";

                break;
            }

            cout << "Invalid menu input!\n";

            cin.clear();

            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );

            continue;
        }

        // Remove remaining newline
        cin.ignore(
            numeric_limits<streamsize>::max(),
            '\n'
        );


        // ======================================
        // MENU OPERATIONS
        // ======================================

        switch (choice) {

            case 1:

                manager.addStudent(
                    students,
                    studentCount
                );

                break;


            case 2:

                manager.displayStudents(
                    students,
                    studentCount
                );

                break;


            case 3:

                manager.searchStudent(
                    students,
                    studentCount
                );

                break;


            case 4:

                manager.updateStudent(
                    students,
                    studentCount
                );

                break;


            case 5:

                manager.deleteStudent(
                    students,
                    studentCount
                );

                break;


            case 6:

                cout << "Total Students: "
                    << studentCount
                    << '\n';

                break;


            case 0:

                cout << "Exiting Student Marks Analyzer...\n";

                break;


            default:

                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 0);


    return 0;
}