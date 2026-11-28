#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int RandomNumber(int From, int To)
{
    int RandomNum = rand() % (To - From + 1) + From;
    return RandomNum;
}

void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
    cout << "\nEnter number of elements:\n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}

void AddElementToArray(int Number, int arr[100], int& arrLength)
{
    arr[arrLength] = Number;
    arrLength++;
}

int CopyEvenNumbersToArray(int SourceArray[100], int DestinationArray[100], int SourceLength, int& DestinationLength)
{
    int EvenNumbersCount = 0;

    for (int i = 0; i < SourceLength; i++)
    {
        if (SourceArray[i] % 2 == 0)
        {
            EvenNumbersCount++;

            AddElementToArray(SourceArray[i], DestinationArray, DestinationLength);
        }
    }

    return EvenNumbersCount;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength = 0;

    FillArrayWithRandomNumbers(arr, arrLength);

    int arr2[100];
    int arr2Length = 0;

    int EvenNumbersCount = CopyEvenNumbersToArray(
        arr, arr2, arrLength, arr2Length);

    cout << "\nArray Elements:\n";
    PrintArray(arr, arrLength);

    cout << "\nEven Numbers Count Is: " << EvenNumbersCount << endl;

    return 0;
}