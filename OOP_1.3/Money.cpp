#include "Money.h"
#include <iostream>
#include <sstream>
using namespace std;

//банкноти + перевірка (!= 0)
bool Money::setB500(int v)
{
    if (v >= 0) { b500 = v; return true; }
    b500 = 0; return false;
}
bool Money::setB200(int v)
{
    if (v >= 0) { b200 = v; return true; }
    b200 = 0; return false;
}
bool Money::setB100(int v)
{
    if (v >= 0) { b100 = v; return true; }
    b100 = 0; return false;
}
bool Money::setB50(int v)
{
    if (v >= 0) { b50 = v; return true; }
    b50 = 0; return false;
}
bool Money::setB20(int v)
{
    if (v >= 0) { b20 = v; return true; }
    b20 = 0; return false;
}
bool Money::setB10(int v)
{
    if (v >= 0) { b10 = v; return true; }
    b10 = 0; return false;
}
bool Money::setB5(int v)
{
    if (v >= 0) { b5 = v; return true; }
    b5 = 0; return false;
}
bool Money::setB2(int v)
{
    if (v >= 0) { b2 = v; return true; }
    b2 = 0; return false;
}
bool Money::setB1(int v)
{
    if (v >= 0) { b1 = v; return true; }
    b1 = 0; return false;
}
bool Money::setC50(int v)
{
    if (v >= 0) { c50 = v; return true; }
    c50 = 0; return false;
}
bool Money::setC25(int v)
{
    if (v >= 0) { c25 = v; return true; }
    c25 = 0; return false;
}
bool Money::setC10(int v)
{
    if (v >= 0) { c10 = v; return true; }
    c10 = 0; return false;
}
bool Money::setC5(int v)
{
    if (v >= 0) { c5 = v; return true; }
    c5 = 0; return false;
}
bool Money::setC2(int v)
{
    if (v >= 0) { c2 = v; return true; }
    c2 = 0; return false;
}
bool Money::setC1(int v)
{
    if (v >= 0) { c1 = v; return true; }
    c1 = 0; return false;
}



bool Money::Init(int _b500, int _b200, int _b100, int _b50, int _b20, int _b10,
    int _b5, int _b2, int _b1,
    int _c50, int _c25, int _c10, int _c5, int _c2, int _c1)
{
    return setB500(_b500) && setB200(_b200) && setB100(_b100) &&
        setB50(_b50) && setB20(_b20) && setB10(_b10) &&
        setB5(_b5) && setB2(_b2) && setB1(_b1) &&
        setC50(_c50) && setC25(_c25) && setC10(_c10) &&
        setC5(_c5) && setC2(_c2) && setC1(_c1);
}




void Money::Read()
{
    int _b500, _b200, _b100, _b50, _b20, _b10, _b5, _b2, _b1;
    int _c50, _c25, _c10, _c5, _c2, _c1;
    do
    {
        cout << " Кількість банкнот 500 грн: "; cin >> _b500;
        cout << " Кількість банкнот 200 грн: "; cin >> _b200;
        cout << " Кількість банкнот 100 грн: "; cin >> _b100;
        cout << " Кількість банкнот  50 грн: "; cin >> _b50;
        cout << " Кількість банкнот  20 грн: "; cin >> _b20;
        cout << " Кількість банкнот  10 грн: "; cin >> _b10;
        cout << " Кількість банкнот   5 грн: "; cin >> _b5;
        cout << " Кількість банкнот   2 грн: "; cin >> _b2;
        cout << " Кількість банкнот   1 грн: "; cin >> _b1;
        cout << " Кількість монет    50 коп: "; cin >> _c50;
        cout << " Кількість монет    25 коп: "; cin >> _c25;
        cout << " Кількість монет    10 коп: "; cin >> _c10;
        cout << " Кількість монет     5 коп: "; cin >> _c5;
        cout << " Кількість монет     2 коп: "; cin >> _c2;
        cout << " Кількість монет     1 коп: "; cin >> _c1;

        if (!Init(_b500, _b200, _b100, _b50, _b20, _b10,
            _b5, _b2, _b1, _c50, _c25, _c10, _c5, _c2, _c1))
            cout << " Помилка: всі значення мають бути >= 0. Спробуйте ще раз.\n";
        else
            break;
    } while (true);
}




string Money::toString() const
{
    // Рахуємо загальну суму в копійках
    int totalKop = b500 * 50000 + b200 * 20000 + b100 * 10000
        + b50 * 5000 + b20 * 2000 + b10 * 1000
        + b5 * 500 + b2 * 200 + b1 * 100
        + c50 * 50 + c25 * 25 + c10 * 10
        + c5 * 5 + c2 * 2 + c1 * 1;

    int hryv = totalKop / 100;
    int kop = totalKop % 100;

    stringstream sout;
    sout << " Загальна сума: " << hryv << ",";
    if (kop < 10) sout << "0";
    sout << kop << " грн\n";

    sout << " Банкноти:\n";
    sout << "  500 грн x " << b500 << "\n";
    sout << "  200 грн x " << b200 << "\n";
    sout << "  100 грн x " << b100 << "\n";
    sout << "   50 грн x " << b50 << "\n";
    sout << "   20 грн x " << b20 << "\n";
    sout << "   10 грн x " << b10 << "\n";
    sout << "    5 грн x " << b5 << "\n";
    sout << "    2 грн x " << b2 << "\n";
    sout << "    1 грн x " << b1 << "\n";
    sout << " Монети:\n";
    sout << "   50 коп x " << c50 << "\n";
    sout << "   25 коп x " << c25 << "\n";
    sout << "   10 коп x " << c10 << "\n";
    sout << "    5 коп x " << c5 << "\n";
    sout << "    2 коп x " << c2 << "\n";
    sout << "    1 коп x " << c1 << "\n";

    return sout.str();
}

void Money::Display() const
{
    cout << toString();
}



// додавання — звичайний метод з одним параметром
// this — лівий операнд, other — правий
Money Money::add(const Money& other) const
{
    Money result;
    result.Init(
        b500 + other.b500, b200 + other.b200, b100 + other.b100,
        b50 + other.b50, b20 + other.b20, b10 + other.b10,
        b5 + other.b5, b2 + other.b2, b1 + other.b1,
        c50 + other.c50, c25 + other.c25, c10 + other.c10,
        c5 + other.c5, c2 + other.c2, c1 + other.c1
    );
    return result;
}



// віднімання — дружня функція з двома параметрами
// обидва операнди рівнозначні, немає параметра this
Money sub(const Money& a, const Money& b)
{
    Money result;
    int _b500 = a.b500 - b.b500; if (_b500 < 0) _b500 = 0;
    int _b200 = a.b200 - b.b200; if (_b200 < 0) _b200 = 0;
    int _b100 = a.b100 - b.b100; if (_b100 < 0) _b100 = 0;
    int _b50 = a.b50 - b.b50;  if (_b50 < 0) _b50 = 0;
    int _b20 = a.b20 - b.b20;  if (_b20 < 0) _b20 = 0;
    int _b10 = a.b10 - b.b10;  if (_b10 < 0) _b10 = 0;
    int _b5 = a.b5 - b.b5;   if (_b5 < 0) _b5 = 0;
    int _b2 = a.b2 - b.b2;   if (_b2 < 0) _b2 = 0;
    int _b1 = a.b1 - b.b1;   if (_b1 < 0) _b1 = 0;
    int _c50 = a.c50 - b.c50;  if (_c50 < 0) _c50 = 0;
    int _c25 = a.c25 - b.c25;  if (_c25 < 0) _c25 = 0;
    int _c10 = a.c10 - b.c10;  if (_c10 < 0) _c10 = 0;
    int _c5 = a.c5 - b.c5;   if (_c5 < 0) _c5 = 0;
    int _c2 = a.c2 - b.c2;   if (_c2 < 0) _c2 = 0;
    int _c1 = a.c1 - b.c1;   if (_c1 < 0) _c1 = 0;
    result.Init(_b500, _b200, _b100, _b50, _b20, _b10,
        _b5, _b2, _b1, _c50, _c25, _c10, _c5, _c2, _c1);
    return result;
}



// множення — статичний метод з двома параметрами
// не приймає this, викликається через ім'я класу: Money::mul(...)
Money Money::mul(const Money& m, double factor)
{
    Money result;
    result.Init(
        (int)(m.b500 * factor), (int)(m.b200 * factor), (int)(m.b100 * factor),
        (int)(m.b50 * factor), (int)(m.b20 * factor), (int)(m.b10 * factor),
        (int)(m.b5 * factor), (int)(m.b2 * factor), (int)(m.b1 * factor),
        (int)(m.c50 * factor), (int)(m.c25 * factor), (int)(m.c10 * factor),
        (int)(m.c5 * factor), (int)(m.c2 * factor), (int)(m.c1 * factor)
    );
    return result;
}