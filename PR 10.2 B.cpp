#include "Student.h"
#include <iostream>
#include "Windows.h"

using namespace std;

int main() 
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

    int n;

    cout << "||============================================||" << endl;
    cout << "||          ПРОГРАМА ОБЛІКУ СТУДЕНТІВ         ||" << endl;
    cout << "||============================================||" << endl;

    cout << "\nВведіть кількість студентів: ";
    cin >> n;

    if (n <= 0) {
        cout << "Помилка: кількість має бути більше 0!" << endl;
        return 1;
    }

    // Динамічний масив структур
    Student* students = new Student[n];

    int choice;
    bool dataEntered = false;

    do {
        cout << "\n||============================================||" << endl;
        cout << "||                  МЕНЮ                      ||" << endl;
        cout << "||============================================||" << endl;
        cout << "||  1. Ввести дані про студентів              ||" << endl;
        cout << "||  2. Показати всіх студентів                ||" << endl;
        cout << "||  3. Впорядкувати (фізика ? прізвище)       ||" << endl;
        cout << "||  4. Кількість студентів з оцінками         ||" << endl;
        cout << "||  0. Вихід                                  ||" << endl;
        cout << "||============================================||" << endl;
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
        case 1:
            inputStudents(students, n);
            dataEntered = true;
            break;

        case 2:
            if (!dataEntered) {
                cout << "\nСпочатку введіть дані (опція 1)!" << endl;
            }
            else {
                displayStudents(students, n);
            }
            break;

        case 3:
            if (!dataEntered) {
                cout << "\nСпочатку введіть дані (опція 1)!" << endl;
            }
            else {
                sortStudents(students, n);
            }
            break;

        case 4:
            if (!dataEntered) {
                cout << "\nСпочатку введіть дані (опція 1)!" << endl;
            }
            else {
                int count = countValidStudents(students, n);
                cout << "\nКількість студентів з оцінками: " << count << endl;
            }
            break;

        case 0:
            cout << "\nДякуємо! До побачення!" << endl;
            break;

        default:
            cout << "\nНеправильний вибір!" << endl;
        }

    } while (choice != 0);

    delete[] students;

    return 0;
}