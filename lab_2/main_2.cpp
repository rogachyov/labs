#include <iostream>
using namespace std;

int main()
{
    char s;
    cout << "Введите символ: ";
    cin >> s;

    switch (s) {
        case 's':
            cout << "Эта птица сорока\n";
            break;
        case 'v':
            cout << "Эта птица воробей\n";
            break;
        case 'g':
            cout << "Эта птица голубь\n";
            break;
        case 'o':
            cout << "Эта птица орел";
            break;
        case 'd':
            cout << "Эта птица дрозд";
            break;
        case 'l':
            cout << "Эта птица лебедь";
            break;
        case 'k':
            cout << "Эта птица кукушка";
            break;
        default:
            cout << "Такой птицы нет\n";
            break;
    }

    system("pause");
    return 0;
}
