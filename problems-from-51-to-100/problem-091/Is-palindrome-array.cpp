#include <iostream>
using namespace std;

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

void ReadArrayElements(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << "Element [" << i + 1 << "]: ";
        cin >> arr[i];
    }
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}

bool IsPalindromeArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength / 2; i++)
    {
        if (arr[i] != arr[arrLength - 1 - i])
            return false;
    }

    return true;
}

int main()
{
    int arr[100];

    int arrLength = ReadArrayLength();

    ReadArrayElements(arr, arrLength);

    cout << "\nOriginal Array:\n";
    PrintArray(arr, arrLength);

    if (IsPalindromeArray(arr, arrLength))
        cout << "\nYes, Array is Palindrome.\n";
    else
        cout << "\nNo, Array is NOT Palindrome.\n";

    return 0;
}