#include<iostream>
using namespace std;

enum enYesOrNo { yes = 1, no = 0 };

struct ArrayInfo
{
    short Array[100];
    short CountArr = 0;
};

short ReadPositivNumber(string message, int from, int to)
{
    short number;

    do {
        cout << message << endl;
        cin >> number;
    } while (number < from || number > to);

    return number;
}

void FillArrayOfNumber(ArrayInfo& arrinfo, short number)
{
    arrinfo.Array[arrinfo.CountArr] = number;
    arrinfo.CountArr++;
}

short ReadAgain()
{
    return ReadPositivNumber("Do you want to add more numbers? [0]No, [1]Yes",0, 1);
}

void AddNumbersToArray(ArrayInfo& arrinfo)
{
    short readAgain;

    do
    {
        short number = ReadPositivNumber("Enter a number", 1, 100);

        FillArrayOfNumber(arrinfo, number);

        if (arrinfo.CountArr == 100)
            break;

        readAgain = ReadAgain();

    } while (readAgain == yes);
}

void PrintArray(short array[], short number)
{
    for (int i = 0; i < number; i++)
    {
        cout << array[i] << " ";
    }
}

void PrintArrayInfo(ArrayInfo arrinfo)
{
    cout << "\nArray Length : " << arrinfo.CountArr;

    cout << "\nArray Elements : ";

    PrintArray(arrinfo.Array, arrinfo.CountArr);
}

void StartProgram()
{
    ArrayInfo arrinfo;

    AddNumbersToArray(arrinfo);

    PrintArrayInfo(arrinfo);
}

int main()
{
    StartProgram();

    return 0;
}