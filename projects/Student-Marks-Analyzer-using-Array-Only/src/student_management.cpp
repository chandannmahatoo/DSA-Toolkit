#include<iostream>
#include<cstring>
#include "../include/student_management.h"

using namespace std;

// Check duplicate roll number
bool checkDuplicateRoll(
  const Student student[],
  int studentCount,
  int rollNumber
){
  for(int i = 0; i < studentCount; i++){
    if(student[i].rollNumber == rollNumber){
      return true;
    }
  }
  return false;
}

// Add New Student
void addStudent(Student student[], int &studentCount){
  if(studentCount >= MAX_STUDENTS){
    cout << "Student capacity is full!\n";
    return;
  }

  int rollNumber;
  cout << "Enter Roll Number: ";
  cin >> rollNumber;

  if(checkDuplicateRoll(student, studentCount, rollNumber)){
    cout << "Duplicate Roll Number!\n";
    return;
  }

  cin.ignore(10000, '\n');
  cout << "Enter Student Name: ";
  cin.getline(student[studentCount].name, MAX_NAME_LENGTH);
  student[studentCount].rollNumber = rollNumber;

  studentCount++;
  cout << "Student registered successfully!" << endl;
}

// Display Students
void displayStudent(
  const Student student[],
  int studentCount
){
  if(studentCount == 0){
    cout << "No students registered." << endl;
    return;
  }
    
  cout << "\n----- STUDENT RECORDS -----\n";

  cout << "Roll Number\tStudent Name\n";

  for (int i = 0; i < studentCount; i++) {
    cout << student[i].rollNumber << "\t\t" << student[i].name << endl;
    }
}

// Search student by roll number.
int searchStudentByRoll(
  const Student student[],
  int studentCount,
  int rollNumber
){
  for(int i = 0; i < studentCount; i++){
    if(student[i].rollNumber == rollNumber){
      return i;
    }
  }
  return -1;
}

// Update student
void updateStudent(
  Student student[],
  int studentCount
){
  int rollNumber;
  cout << "Enter Roll Number to Update: ";
  cin >> rollNumber;

  int index = searchStudentByRoll(student,studentCount, rollNumber);

  if(index == -1){
    cout << "Student not found!" << endl;
    return;
  }

  cin.ignore(10000, '\n');

  cout << "Enter New Name: ";
  cin.getline(student[index].name, MAX_NAME_LENGTH);
  cout << "Enter New Roll Number: ";
  int newRoll;
  cin >> newRoll;

  if(newRoll != rollNumber && checkDuplicateRoll(student, studentCount, newRoll)){
    cout << "Roll Number already exists!" << endl;
    return;
  }

  student[index].rollNumber = newRoll;
  cout << "Student update successfully!" << endl;
}

void deleteStudent(Student student[], int &studentCount){
  int rollNumber;

  cout << "Enter Roll Number to delete: ";
  cin >> rollNumber;

  int index = searchStudentByRoll(student, studentCount, rollNumber);

  if(index == -1){
    cout << "Student not found!" << endl;
    return;
  }

  for(int i = index; i < studentCount - 1; i++){
    student[i] = student[i+1];
  }

  studentCount--;
  cout << "Student delete successfully!" << endl;
}

// get total student count.
int getStudentCount(int studentCount){
  return studentCount;
}
