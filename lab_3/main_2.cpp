#include <iostream>
 
using namespace std;
 
int main() {
   int first, x;
   int count = 0;
   cout << "Введите последовательность целых чисел (0 — конец ввода):\n";
   cin >> first;
   if (first != 0) {
       count = 1;
       do {
           cin >> x;
           if (x != 0 && x % first == 0) {
               count++;
           }
       } while (x != 0);
   }
 
   cout << "Количество элементов, кратных первому: " << count << endl;
   return 0;
}
