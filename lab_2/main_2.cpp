#include <iostream>
using namespace std;
 
int main()
{
   char s;
   cout << "Введите символ: ";
   cin >> s;
 
   switch (s)
   {
       case 'B': cout << "Озеро Байкал\n"; break;
       case 'V': cout << "Озеро Виктория\n"; break;
       case 'K': cout << "Каспийское море (озеро)\n"; break;
       case 'L': cout << "Ладожское озеро\n"; break;
       case 'O': cout << "Онежское озеро\n"; break;
       case 'T': cout << "Озеро Танганьика\n"; break;
       default: cout << "Такого символа нет\n";
   }
 
   return 0;
}
