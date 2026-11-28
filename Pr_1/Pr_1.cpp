#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int birthYear;
    string specialty;

    void input() {
        cout << "Введіть прізвище та ім'я студента: ";
        getline(cin, name);

        cout << "Введіть рік народження: ";
        cin >> birthYear;
        cin.ignore();

        cout << "Введіть назву спеціальності: ";
        getline(cin, specialty);
    }

    void output() {
        cout << "Студент: " << name << endl;
        cout << "Рік народження: " << birthYear << endl;
        cout << "Спеціальність: " << specialty << endl;
    }
};

int main() {
    setlocale(LC_ALL, "uk_UA");

    cout << "ПРАКТИЧНА РОБОТА №1" << endl;
    cout << "Варіант №1" << endl;

    int n;
    cout << "Введіть кількість студентів: ";
    cin >> n;
    cin.ignore();

    Student students[100];

    for (int i = 0; i < n; i++) {
        cout << endl << "Введення даних студента №" << i + 1 << endl;
        students[i].input();
    }

    string searchSpecialty;

    cout << endl << "Введіть спеціальність для пошуку: ";
    getline(cin, searchSpecialty);

    cout << endl << "СПИСОК СТУДЕНТІВ ЗА ОБРАНОЮ СПЕЦІАЛЬНІСТЮ:" << endl;

    bool found = false;

    for (int i = 0; i < n; i++) {
        if (students[i].specialty == searchSpecialty) {
            students[i].output();
            found = true;
        }
    }

    if (!found) {
        cout << "Студентів з такою спеціальністю не знайдено." << endl;
    }

    return 0;
}
