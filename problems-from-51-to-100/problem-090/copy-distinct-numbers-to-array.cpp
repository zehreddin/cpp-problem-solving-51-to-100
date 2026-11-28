#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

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
        arr[i] = RandomNumber(1, 10) * 10;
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

bool IsNumberExistInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
            return true;
    }

    return false;
}

void CopyDistinctNumbers(int arrSource[100], int arrDestination[100],
    int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (!IsNumberExistInArray(arrSource[i],
            arrDestination, arrDestinationLength))
        {
            AddArrayElement(arrSource[i], arrDestination,
                arrDestinationLength);
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength = ReadArrayLength();

    FillArrayWithRandomNumbers(arr, arrLength);

    int arr2[100];
    int arr2Length = 0;

    CopyDistinctNumbers(arr, arr2, arrLength, arr2Length);

    cout << "\nOriginal Array:\n";
    PrintArray(arr, arrLength);

    cout << "\nDistinct Numbers:\n";
    PrintArray(arr2, arr2Length);

    return 0;
}