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

int MyRound(float Number)
{
    if (Number >= 0)
        return int(Number + 0.5);

    else
        return int(Number - 0.5);
}

int main()
{
    float Number = ReadNumber();

    cout << "\nMy Round Result: " << MyRound(Number);
    cout << "\nC++ Round Result: " << round(Number);

    return 0;
}