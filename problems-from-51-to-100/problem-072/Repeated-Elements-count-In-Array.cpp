#include<iostream>
using namespace std;

int readnumber(string message)
{
	int number;
	do {

		cout <<message << endl;
		cin >> number;

	} while (number < 1);
	return number;
}

void readarray(int array[],int number)
{
	for (int i = 0;i < number;i++)
	{
		cout << "Element [" << i + 1 << "] : ";
		cin >> array[i];
		cout << endl;
	}
}

void printArray(int array[], int number)
{
	for (int i = 0;i < number;i++)
	{
		cout << array[i] << " ";
	}
}

int numbertoChekInarray(int array[], int number, int numbertoChek)
{
	int count = 0;
	for (int i = 0;i < number;i++)
	{
		if (array[i] == numbertoChek)
		{
			count++;
		}
	}
	return count;
}

int main() {
	int array[100];
	int number = readnumber("How mony array your need?");

	cout << "enter array elements" << endl;
	readarray(array, number);

	int numbertoChek = readnumber("enter the number you want to chek : ");

	cout << "original array : ";
	printArray(array, number);
	int count = numbertoChekInarray(array, number, numbertoChek);

	cout << endl << numbertoChek << "is repeat " << count << " time(s)" << endl;


	return 0;
}