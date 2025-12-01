#pragma once
#include <string>

using namespace std;

struct Student
{
	int groupNumber;
	string surname;
	int course;
	string specialty;

	union 
	{
		double physics;
		double mathematics;
		double programming;
		double numericalMethods;
	} grade1, grade2;

	int specialtyType;
};

void inputStudents(Student* student, int n);
void displayStudents(Student* student, int n);
void sortStudents(Student* student, int n);
int countValidStudents(Student* student, int n);