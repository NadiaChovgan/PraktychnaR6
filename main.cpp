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

    if (x < 0.6 && b + c != 0)
        F = a * x * x * x + b * b + c;
    else if (x > 0.6 && b + c == 0)
    {
        F = x / c + x / a;
    }

    cout << setprecision(3) << "F = " << F << endl;

    return 0;
}