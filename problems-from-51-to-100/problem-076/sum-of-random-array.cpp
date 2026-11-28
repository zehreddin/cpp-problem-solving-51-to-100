#include<iostream>
#include<ctime>
using namespace std;

int readPositivnumber(string message)
{
	int number;
	do {
		cout << message << endl;
		cin >> number;
	} while (number < 1);
	return number;
}

int randomnumber(int from, int to)
{
	int randum = rand() % (to - from + 1) + from;
	return randum;
}

void FillRandomInArray(int arr[], int number)
{
	for (int i = 0;i < number;i++)
	{
		arr[i] = randomnumber(1, 100);
	}
}

void printArray(int array[], int number)
{
	for (int i = 0;i < number;i++)
	{
		cout << array[i] << " ";
	}
}

int calculatSumOfArray(int array[], int number)
{
	int sum = 0;
	for (int i = 0;i < number;i++)
	{
		sum += array[i];
	}
	return sum;
}



int main() {
	srand((unsigned)time(NULL));

	int array[100];
	int number = readPositivnumber("enter how monny array your need");
	FillRandomInArray(array, number);
	cout << "Array elements : ";
	printArray(array, number);

	int sum = calculatSumOfArray(array, number);
	cout << "\nSum of all numbers is : " << sum << endl;

	return 0;
}