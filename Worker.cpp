#include "Worker.h"

#include <iostream>
#include <ctime>

using namespace std;

// Конструктор по умолчанию
Worker::Worker()
    : fullName("Не указано"),
    position("Не указано"),
    salary(0.0),
    employmentYear(0)
{
}

// Конструктор с параметрами
Worker::Worker(const string& fullName,
    const string& position,
    double salary,
    int employmentYear)
    : fullName(fullName),
    position(position),
    salary(salary),
    employmentYear(employmentYear)
{
}

// Дополнительный конструктор
Worker::Worker(const string& fullName,
    const string& position)
    : fullName(fullName),
    position(position),
    salary(0.0),
    employmentYear(0)
{
}

// Деструктор
Worker::~Worker()
{
}

// Методы изменения полей

void Worker::setFullName(const string& fullName)
{
    this->fullName = fullName;
}

void Worker::setPosition(const string& position)
{
    this->position = position;
}

void Worker::setSalary(double salary)
{
    this->salary = salary;
}

void Worker::setEmploymentYear(int employmentYear)
{
    this->employmentYear = employmentYear;
}

// Методы получения значений

string Worker::getFullName() const
{
    return fullName;
}

string Worker::getPosition() const
{
    return position;
}

double Worker::getSalary() const
{
    return salary;
}

int Worker::getEmploymentYear() const
{
    return employmentYear;
}

// Расчёт стажа
int Worker::getExperience() const
{
    time_t now = time(nullptr);
    tm localTime;
    localtime_s(&localTime, &now);

    int currentYear = localTime.tm_year + 1900;

    return currentYear - employmentYear;
}

// Отображение информации
void Worker::display() const
{
    cout << "ФИО: " << fullName << endl;
    cout << "Должность: " << position << endl;
    cout << "Зарплата: " << salary << " руб." << endl;
    cout << "Год поступления на работу: "
        << employmentYear << endl;
    cout << "Стаж: " << getExperience() << " лет"
        << endl;
}