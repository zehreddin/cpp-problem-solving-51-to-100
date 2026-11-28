#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum enPrimeNotPrime
{
    Prime = 1,
    NotPrime = 2
};

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

int ReadArrayLength()
{
    int Length;

    do
    {
        cout << "\nEnter number of elements:\n";
        cin >> Length;

    } while (Length < 1 || Length > 100);

    return Length;
}

void FillArrayWithRandomNumbers(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}

void AddArrayElement(int Number, int arr[100], int& arrLength)
{
    arrLength++;
    arr[arrLength - 1] = Number;
}

enPrimeNotPrime CheckPrimeNumber(int Number)
{
    if (Number <= 1)
        return NotPrime;

    for (int i = 2; i <= Number / 2; i++)
    {
        if (Number % i == 0)
            return NotPrime;
    }

    return Prime;
}

void CopyPrimeNumbers(int arrSource[100], int arrDestination[100],
    int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (CheckPrimeNumber(arrSource[i]) == Prime)
        {
            AddArrayElement(arrSource[i], arrDestination,
                arrDestinationLength);
        }
    }
}

void PrintPrimeNumbers(int arr[100], int arrLength)
{
    cout << "\nPrime Numbers:\n";
    PrintArray(arr, arrLength);
}

void PrintOriginalArray(int arr[100], int arrLength)
{
    cout << "\nOriginal Array:\n";
    PrintArray(arr, arrLength);
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength = ReadArrayLength();

    FillArrayWithRandomNumbers(arr, arrLength);

    int arr2[100];
    int arr2Length = 0;

    CopyPrimeNumbers(arr, arr2, arrLength, arr2Length);

    PrintOriginalArray(arr, arrLength);
    PrintPrimeNumbers(arr2, arr2Length);

    return 0;
}