#include <iostream>
#include <conio.h>
#include <math.h>

using namespace std;

int main()
{
    double x,y;
    cout << "enter coordinates";
    cin >>x>>y;
    ((x * x + y * y) <= 1 && (y <= 1))?
    cout << "the point is in the area":
    cout << "the point is not in the area";
    getch();
}
