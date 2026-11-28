#include<iostream>
#include<ctime>
using namespace std;

enum enPrime
{
	Prime = 1,
	NotPrime = 2
};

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
}

enPrime CheckPrime(int number)
{
	if (number <= 1)
		return enPrime::NotPrime;

	for (int i = 2; i <= number / 2; i++)
	{
		if (number % i == 0)
			return enPrime::NotPrime;
	}

	return enPrime::Prime;
}

int ChekPrime(int arr1[], int arr2[], int number)
{
	int count = 0;

	for (int i = 0; i < number; i++)
	{
		if (CheckPrime(arr1[i]) == enPrime::Prime)
		{
			arr2[count] = arr1[i];
			count++;
		}
	}

	return count;
}

int main()
{
	srand((unsigned)time(NULL));

	int arr1[100], arr2[100];

	int number = readPositivnumber("enter how monny array your need");

	FillRandomInArray(arr1, number);

	int countprime = ChekPrime(arr1, arr2, number);

	cout << "\nArray 1 elements : ";
	printArray(arr1, number);

	cout << "\nPrime number in array 2 : ";
	printArray(arr2, countprime);

	return 0;
}