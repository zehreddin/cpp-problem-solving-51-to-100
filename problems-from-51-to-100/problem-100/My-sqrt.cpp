#include<iostream>
#include<cmath>
using namespace std;

double ReadNumber()
{
    double Number;

    cout << "Enter a number: " << endl;
    cin >> Number;

    return Number;
}

double MySqrt(double Number)
{
    if (Number < 0)
        return -1;

    double i = 0;

    while (i * i <= Number)
    {
        if (i * i == Number)
            return i;

        i += 0.00001;
    }

    return i - 0.00001;
}

int main()
{
    double Number = ReadNumber();

    cout << "\nMy Sqrt Result: " << MySqrt(Number);
    cout << "\nC++ Sqrt Result: " << sqrt(Number);

    return 0;
}