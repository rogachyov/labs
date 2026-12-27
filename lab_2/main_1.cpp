#include <iostream>
using namespace std;
 
int main()
{
   double x, y;
   cout << "Введите координаты x и y:\n";
   cin >> x >> y;
 
   if ((x >= -7) && (x <= 0) && (y >= 0) && (y <= 9.0 * x / 7.0 + 9) &&
       !((x > -3) && (x <= 0) && (y >= 0) && (y < 2)))
       cout << "Точка принадлежит области\n";
   else
       cout << "Точка не принадлежит области\n";
 
   return 0;
}
