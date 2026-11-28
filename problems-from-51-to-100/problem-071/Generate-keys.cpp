#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
using namespace std;

struct KeysInfo
{
    string Keys[100];
};

int readHowMonykeys()
{
    int keys;
    do {
        cout << "How many keys?" << endl;
        cin >> keys;
    } while (keys < 1 || keys > 100);

    return keys;
}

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

    return '\0';
}

string GeneratCapitalLetter()
{
    string CapLet4 = "";

    for (int i = 1; i <= 4; i++)
    {
        CapLet4 += GetRandomCharacter(enCharType::CapitalLetter);
    }

    return CapLet4;
}

KeysInfo GenerateKeys(int numberOfKeys)
{
    KeysInfo fullKeys;

    for (int i = 0; i < numberOfKeys; i++)
    {
        for (int j = 1; j <= 4; j++)
        {
            fullKeys.Keys[i] += GeneratCapitalLetter();

            if (j < 4)
            {
                fullKeys.Keys[i] += "-";
            }
        }
    }

    return fullKeys;
}

void printKeys()
{
    int HowMonykeys = readHowMonykeys();

    KeysInfo fullKeys = GenerateKeys(HowMonykeys);

    for (int i = 0; i < HowMonykeys; i++)
    {
        cout << "Key [" << i + 1 << "] : "
            << fullKeys.Keys[i] << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    printKeys();

    return 0;
}