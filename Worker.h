#pragma once
#include <string>

using namespace std;

class Worker
{
private:
    string fullName;
    string position;
    double salary;
    int employmentYear;

public:
    // Конструктор по умолчанию
    Worker();

    // Конструктор с параметрами
    Worker(const string& fullName,
        const string& position,
        double salary,
        int employmentYear);

    // Дополнительный конструктор
    Worker(const string& fullName,
        const string& position);

    // Деструктор
    ~Worker();

    // Методы изменения полей
    void setFullName(const string& fullName);
    void setPosition(const string& position);
    void setSalary(double salary);
    void setEmploymentYear(int employmentYear);

    // Методы получения значений
    string getFullName() const;
    string getPosition() const;
    double getSalary() const;
    int getEmploymentYear() const;

    // Отображение информации
    void display() const;

    // Расчёт стажа
    int getExperience() const;
};
