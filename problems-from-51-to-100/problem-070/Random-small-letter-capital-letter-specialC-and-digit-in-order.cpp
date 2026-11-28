#include <iostream>
using namespace std;

int randomnumber(int from, int to)
{
    return rand() % (to - from + 1) + from;
}

enum enCharType
{
    SmallLetter = 1,
    CapitalLetter = 2,
    SpecialCharacter = 3,
    Digit = 4
};

char GetRandomCharacter(enCharType charType)
{
    switch (charType)
    {
    case SmallLetter:
        return char(randomnumber(97, 122));

    case CapitalLetter:
        return char(randomnumber(65, 90));

    case SpecialCharacter:
        return char(randomnumber(33, 47));

    case Digit:
        return char(randomnumber(48, 57));
    }
}

int main()
{
    srand((unsigned)time(NULL));

    cout << GetRandomCharacter(SmallLetter) << endl;
    cout << GetRandomCharacter(CapitalLetter) << endl;
    cout << GetRandomCharacter(SpecialCharacter) << endl;
    cout << GetRandomCharacter(Digit) << endl;

    return 0;
}