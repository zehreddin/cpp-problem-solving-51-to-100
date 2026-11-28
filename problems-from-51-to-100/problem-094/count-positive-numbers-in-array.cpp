#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int ReadNumber(string message)
{
    int Number;

    do
    {
        cout << message << endl;
        cin >> Number;

    } while (Number < 1 || Number > 100);

    return Number;
}

int RandomNumber(int From, int To)
{
    int RandomNum = rand() % (To - From + 1) + From;
    return RandomNum;
}

void FillArrayWithRandomNumbers(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(-100, 100);
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}

int CountPositiveNumbersInArray(int arr[100], int arrLength)
{
    int CountPositiveNumber = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] > 0)
            CountPositiveNumber++;
    }

    return CountPositiveNumber;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100];

    int arrLength = ReadNumber(
        "Enter number of elements (1 - 100):");

    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "\nArray Elements:\n";
    PrintArray(arr, arrLength);

    cout << "\nPositive Numbers Count = " << CountPositiveNumbersInArray(arr, arrLength) << endl;

    return 0;
}