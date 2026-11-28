#include<iostream>
#include<cmath>
using namespace std;

float ReadNumber()
{
    float Number;
    cout << "Enter a number: " << endl;
    cin >> Number;

    return Number;
}

int MyCeil(float Number)
{
    if (Number > 0)
    {
        if (Number == int(Number))
            return int(Number);

        return int(Number) + 1;
    }

    return int(Number);
}

int main()
{
    float Number = ReadNumber();

    cout << "\nMy Ceil Result: " << MyCeil(Number);
    cout << "\nC++ Ceil Result: " << ceil(Number);

    return 0;
}