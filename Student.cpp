#include "Student.h"
#include <iostream>
#include <iomanip>
using namespace std;

void inputStudents(Student* students, int n)
{
	cout << "\n=== Введення даних про студентів ===" << endl;
	cout << "\nСпеціальності:" << endl;
	cout << "1 - Математика та економіка" << endl;
	cout << "2 - Фізика та інформатика" << endl;
	cout << "3 - Інформатика" << endl;
	cout << "4 - Трудове навчання" << endl;
	cout << "5 - Педагогіка\n" << endl;

	for (int i = 0; i < n; i++)
	{
		cout << "Студент " << (i + 1) << ":" << ":\n";

		cout << "Номер групи: ";
		cin >> students[i].groupNumber;

		cin.ignore();
		cout << "Прізвище: ";
		getline(cin, students[i].surname);

		cout << "Курс: ";
		cin >> students[i].course;

		cin.ignore();
		cout << "Спеціальність: ";
		getline(cin, students[i].specialty);

		cout << "Тип спеціальності (1-5): ";
		cin >> students[i].specialtyType;

		cout << "Оцінка з фізики: ";
		cin >> students[i].grade1.physics;

		cout << "Оцінка з математики: ";
		cin >> students[i].grade2.mathematics;
	}
}

void displayStudents(Student* students, int n)
{
	cout << "\n=== Таблиця студентів ===" << endl;
	cout << string(85, '-') << endl;
	cout << left << setw(10) << "Група"
		<< setw(20) << "Прізвище"
		<< setw(10) << "Курс"
		<< setw(20) << "Спеціальність"
		<< setw(10) << "Фізика"
		<< setw(10) << "Математика" << endl;
	cout << string(85, '-') << endl;

	for (int i =0 ; i<n; i++)
	{
		cout << setw(5) << students[i].groupNumber << " | "
			<< setw(15) << students[i].surname << " | "
			<< setw(4) << students[i].course << " | "
			<< setw(22) << students[i].specialty << " | "
			<< setw(6) << students[i].grade1.physics << " | "
			<< setw(7) << students[i].grade2.mathematics << endl;
	}
	cout << string(85, '-') << endl;
}

void sortStudents(Student* students, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - i - 1; j++)
		{
			bool swap = false;

			if (students[j].grade1.physics > students[j + 1].grade1.physics)
				swap = true;

			else if (students[j].grade1.physics == students[j + 1].grade1.physics)
			{
				if (students[j].grade2.mathematics > students[j + 1].grade2.mathematics)
					swap = true;
			} // <-- Added: close the 'else if' block

			if(swap)
			{
				Student temp = students[j];
				students[j] = students[j + 1];
				students[j + 1] = temp;
			}
		}
	}
	cout << "\n=== Впорядковані студенти (фізика -> прізвище) ===" << endl;
	displayStudents(students, n);
}

int countValidStudents(Student * students, int n)
{
	int count = 0;
	for (int i = 0; i < n; i++)
	{
		if (students[i].grade1.physics > 0 && students[i].grade2.mathematics > 0)
			count++;
	}
	return count;
}