#include <iostream>
#include <cmath>
 
using namespace std;
 
int main() {
   double s = 0.0;
   int current = 99;
 
   while (current >= 3) {
       s = sqrt(current + s);
       current -= 3;
   }
 
   cout << "S = " << s << endl;
   return 0;
}
