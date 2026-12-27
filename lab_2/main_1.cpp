#include <iostream>
#include <conio.h>
#include <math.h>

using namespace std;

int main()
{
    double x, y;
    cout << "Введите координаты \n";
    cin >> x >> y;
    if ((x >= -4) && (x <= 0) && (y >= 0) && (y <= 4))
        if (pow((y - 1.5), 2) + pow(x, 2) >= 2.25)
            cout << " Точка принадлежит области ";
        else
            cout << " Точка не принадлежит области ";
    else
        cout << " Точка не принадлежит области ";
    getch();
}

