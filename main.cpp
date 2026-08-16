#include "Worker.h"

#include <iostream>
#include <vector>
#include <limits>


using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    vector<Worker> workers;

    int count;

    cout << "Введите количество работников: ";
    cin >> count;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    // Ввод данных работников
    for (int i = 0; i < count; ++i)
    {
        string fullName;
        string position;
        double salary;
        int employmentYear;

        cout << "\nРаботник №" << i + 1 << endl;

        cout << "Фамилия и инициалы: ";
        getline(cin, fullName);

        cout << "Должность: ";
        getline(cin, position);

        cout << "Зарплата: ";
        cin >> salary;

        cout << "Год поступления на работу: ";
        cin >> employmentYear;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        Worker worker(
            fullName,
            position,
            salary,
            employmentYear
        );

        workers.push_back(worker);
    }

    // Ввод требуемого стажа
    int requiredExperience;

    cout << "\nВведите стаж, больше которого "
        "необходимо найти: ";

    cin >> requiredExperience;

    bool found = false;

    cout << "\nРаботники со стажем более "
        << requiredExperience << " лет:"
        << endl;

    // Поиск работников
    for (const Worker& worker : workers)
    {
        if (worker.getExperience() > requiredExperience)
        {
            cout << worker.getFullName()
                << " — "
                << worker.getExperience()
                << " лет"
                << endl;

            found = true;
        }
    }

    // Если работников нет
    if (!found)
    {
        cout << "Работников с указанным стажем "
            "не найдено."
            << endl;
    }

    return 0;
}