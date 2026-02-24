#include <iostream>
#include <cstdlib>
#include "Money.h"
#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(1251); //для коректного виводу у консолі

    // 1. створення об'єкта через Init()
    cout << "=== Об'єкт створений через Init() ===" << endl;
    Money m1;
    m1.Init(1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 1x500 + 1x100 = 600 грн
    m1.Display();

    // 2. створення другого об'єкта через Init()
    cout << "=== Другий об'єкт створений через Init() ===" << endl;
    Money m2;
    m2.Init(0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 100 грн
    m2.Display();

    // 3. створення третього об'єкта через Read()
    cout << "=== Введення третього об'єкта з клавіатури ===" << endl;
    Money m_read;
    m_read.Read();
    m_read.Display();

    // 3. додавання — звичайний метод: m1.add(m2)
    cout << "=== Додавання (метод з одним параметром) ===" << endl;
    Money m3 = m1.add(m2);
    m3.Display();

    // 4. віднімання — дружня функція: sub(m1, m2)
    cout << "=== Вiднімання (дружня функція) ===" << endl;
    Money m4 = sub(m1, m2);
    m4.Display();

    // 5. множення — статичний метод: Money::mul(m1, 2.0)
    cout << "=== Множення першого об'єкта на 2.0 (статичний метод) ===" << endl;
    Money m5 = Money::mul(m1, 2.0);
    m5.Display();

    // 6. масив об'єктів — ініціалізація через Init()
    cout << "=== Масив об'єктів ===" << endl;
    Money arr[3];
    arr[0].Init(1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 500 грн
    arr[1].Init(0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 200 грн
    arr[2].Init(0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 100 грн

    for (int i = 0; i < 3; i++)
    {
        cout << " arr[" << i << "]:" << endl;
        arr[i].Display();
    }

    // 7. toString()
    cout << "=== toString() для першого об'єкта ===" << endl;
    cout << m1.toString();

    return 0;
}