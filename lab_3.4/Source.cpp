// Lab_03_4.cpp
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 1

#include <iostream>

using namespace std;

int main()
{
    double x; // вхідний аргумент
    double y; // вхідний аргумент
    double R; // вхідний параметр

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;

    // точка в крузі радіуса R і в одному з двох секторів
    if (x * x + y * y <= R * R &&
        ((x >= 0 && y >= x) || (x <= 0 && y <= x)))
        cout << "yes" << endl;
    else
        cout << "no" << endl;

    cin.get();
    return 0;
}
