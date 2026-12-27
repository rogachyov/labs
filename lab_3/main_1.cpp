#include <iostream>
 
using namespace std;
 
int main() {
   int n;
   cout << "Введите количество элементов n: ";
   cin >> n;
 
   int sum = 0;
   int x;
 
   cout << "Введите " << n << " целых чисел:\n";
   for (int i = 1; i <= n; ++i) {
       cin >> x;
       if (i % 2 != 0) {
           sum += x;
       }
   }
 
   cout << "Сумма элементов с нечетными номерами: " << sum << endl;
   return 0;
}
