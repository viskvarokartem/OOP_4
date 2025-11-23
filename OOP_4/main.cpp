#include "Money.h"
#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    Money a(123, 45);
    Money b(50.75);
    Money c = a + b;
    Money d = a - b;
    Money e = a * 2.5;
    Money f = a / 3;

    cout << "a = "; a.Display(); cout << endl;
    cout << "b = "; b.Display(); cout << endl << endl;

    cout << "a + b = " << c.toString() << endl;
    cout << "a - b = " << d.toString() << endl;
    cout << "a * 2.5 = " << e.toString() << endl;
    cout << "a / 3 = " << f.toString() << endl << endl;

    if (a > b) cout << "a > b" << endl;
    else cout << "a <= b" << endl;

    Money user;
    user.Read();
    cout << "Ви ввели: "; user.Display(); cout << endl;

    return 0;
}
