#include <QCoreApplication>
#include <iostream>
#include <conio.h>
#include <math.h>

using namespace std;

int main()
{
    int a = 8;
    double b = 1.5;
    double y = (pow(a, 3) + 3 + a + pow(b, 2))/(abs(-3 * pow(a, 2) * b - pow(b, 3)));
    cout<<"Result="<<y;
    getch();
}
