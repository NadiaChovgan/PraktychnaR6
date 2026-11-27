#include <iostream>
#include <iomanip>
#include <cmath>
#include "windows.h"

using namespace std;

int main()
{
    float x, rez;
    float sum = 0;

    cout << "Enter x = ";
    cin >> x;

    for (int i = 1; i <= 3; i++)
    {
        sum = sum + pow(x, i);
    }

    rez = log(pow(x, 3)) + cos(sum);

    cout << "Y = " << rez << endl;

    system("pause");
    return 0;

}