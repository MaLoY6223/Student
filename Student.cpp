#include <iostream>
#include <string>
#include <Windows.h>

using namespace std;


void showStudent();
void changeStudent();
void addStudent();
//void showStudent();

void showMenu();

struct Student
{
    string name;
    string surname;
    int age;
};

const int MAX_STUDENT = 100;
Student students[MAX_STUDENT];
int studentCout = 0;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    showMenu();

    return 0;
}

void showStudent()
{
    if (studentCout == 0)
    {
        cout << "Список студентов пуст.\n";
        return;
    }
    for (int i = 0; i < studentCout; i++)
    {
        cout << i + 1 << ". " << students[i].name << " "
            << students[i].surname << ", возраст: "
            << students[i].age << "\n";
    }
}

void changeStudent()
{
    if (studentCout == 0)
    {
        cout << "Нет студентов для изменения.\n";
        return;
    }
    showStudent();
    cout << showStudent;
    cout << "Введите номер студента для изменения: ";
    int index;
    cin >> index;
    if (index <= 0 || index > studentCout)
    {
        cout << "Неправильный номер.\n";
        return;
    }
    index--;
    cout << "Введите новое имя: ";
    cin >> students[index].name;
    cout << "Введите новую фамилию: ";
    cin >> students[index].surname;
    cout << "Введите новый возраст: ";
    cin >> students[index].age;

    cout << "Данные студента обновлены.\n";
}

void addStudent()
{
    Student s;
    cout << "Введите имя: ";
    cin >> s.name;
    cout << "Введите фамилию: ";
    cin >> s.surname;
    cout << "Введите возраст: ";
    cin >> s.age;

    students[studentCout++] = s;
    cout << "Student added.\n";
}

void showMenu()
{
    cout << "\n=== MENU ===\n";
    cout << "1  - Show Student" << endl;
    cout << "2  - Change Student" << endl;
    cout << "3  - Delete Student" << endl;
    cout << "4  - Add Student" << endl;

    while (true)
    {
        int item;
        cin >> item;

        if (item == 0)
        {
            break;
        }

        switch (item)
        {
        case 1: showStudent();
            break;
        case 2:changeStudent();
            break;
        case 4:addStudent();
            break;

        default: cout << "Invalid choice!" << endl;
        }
    }
}
