// Lab_03_6.cpp
// <Рипʼянчин Олег>
// Лабораторна робота № 3.4
// Розгалуження, задане графіком функції (варіант 6)
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y, R;
    cout << "Введіть x: "; cin >> x;
    cout << "Введіть y: "; cin >> y;
    cout << "Введіть R: "; cin >> R;

    bool inFirst = ((x - R)*(x - R) + y*y <= R*R && y >= 0);
    bool inSecond = (x*x + (y + R)*(y + R) <= R*R && x <= 0);

    if (inFirst || inSecond)
        cout << "Точка належить зафарбованій області" << endl;
    else
        cout << "Точка не належить зафарбованій області" << endl;

    return 0;
}
