#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    setlocale(LC_ALL, "ukr");
    double x, a, b, c, F;
    cout << "Введіть x: ";
    cin >> x;
    cout << "Введіть a: ";
    cin >> a;
    cout << "Введіть b: ";
    cin >> b;
    cout << "Введіть c: ";
    cin >> c;

    if (x < 0.6 && b + c != 0)
        F = a * x * x * x + b * b + c;
    else if (x > 0.6 && b + c == 0)
    {
        if (x == c)
        {
            cout << "Помилка: ділення на нуль!";
            return 0;
        }
        F = (x - a) / (x - c);
    }
    else
    {
        if (a == 0 || c == 0)
        {
            cout << "Помилка: ділення на нуль!";
            return 0;
        }
        F = x / c + x / a;
    }

    cout << setw(8) << setprecision(3) << "F = " << F << endl;

    return 0;
}