#include <iostream>
using namespace std;

int main()
{
    double a, b, x;

    setlocale(LC_ALL, "Russian");


    cout << "Введите значение a: ";
    cin >> a;
    cout << "Введите значение значение b: ";
    cin >> b;

    if (a == 0) {
        if (b == 0) {
            cout << "Уравнение имеет бесконечно много решений" << endl;
        }
        else {
            cout << "Уравнение не имеет решений" << endl;
        }
    }
    else {
        x = -b / a;
        cout << "Решение уравнения: x = " << x << endl;
    }

    return 0;
}