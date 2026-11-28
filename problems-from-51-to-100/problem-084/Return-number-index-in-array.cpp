#include<iostream>
#include<ctime>
#include<cstdlib>
using namespace std;

int readPositivnumber(string message)
{
    int number;
    do {
        cout << message << endl;
        cin >> number;
    } while (number < 1 || number > 100);

    return number;
}

int randomnumber(int from, int to)
{
    int randum = rand() % (to - from + 1) + from;
    return randum;
}

void FillRandomInArray(int arr[], int number)
{
    for (int i = 0; i < number; i++)
    {
        arr[i] = randomnumber(1, 100);
    }
}

void printArray(int array[], int number)
{
    for (int i = 0; i < number; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
}

int SerchNumberInAraay(int arr[], int numberToSerch, int number)
{
    for (int i = 0; i < number; i++)
    {
        if (arr[i] == numberToSerch)
        {
            return i;
        }
    }

    return -1;
}

void PrintResalteSerch(int SerchRiselt, int numberToSerch)
{
    if (SerchRiselt != -1)
    {
        cout << "Number you are looking for is : " << numberToSerch << endl;
        cout << "The number found at position : " << SerchRiselt << endl;
        cout << "The number found its order : " << SerchRiselt + 1 << endl;
    }
    else
    {
        cout << "Number you are looking for is : " << numberToSerch << endl;
        cout << "The number is not found :-( " << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int array[100];

    int number = readPositivnumber("Enter the number of elements array");

    FillRandomInArray(array, number);

    cout << "Array elements : ";
    printArray(array, number);

    int numberToSerch = readPositivnumber("Enter a number to search for ? ");

    int SerchRiselt = SerchNumberInAraay(array, numberToSerch, number);

    PrintResalteSerch(SerchRiselt, numberToSerch);

    return 0;
}                             