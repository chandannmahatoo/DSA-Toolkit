#ifndef STUDENT_MANAGEMENT_H
#define STUDENT_MANAGEMENT_H

#include "student.h"

void addStudent(
  Student student[],
  int &studentCount);

void displayStudent(
  const Student student[], 
  int studentCount);

int searchStudentByRoll(
  const Student student[],
  int studentCount,
  int rollNumber
);

void updateStudent(
  Student student[],
  int studentCount
);

void deleteStudent(
  Student student[],
  int &studentCount
);

bool checkDuplicateRoll(
  const Student studen[],
  int studentCount,
  int rollNumber
);

int getStudentCount(int studentCount);

#endif