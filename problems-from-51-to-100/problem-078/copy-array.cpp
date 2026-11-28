#include<iostream>
#include<ctime>
using namespace std;

int readPositivnumber(string message)
{
	int number;
	do {
		cout << message << endl;
		cin >> number;
	} while (number < 1||number>100);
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

void CopyArr1InArr2(int arr1[], int arr2[], int number)
{
	for (int i = 0;i < number;i++)
	{
		arr2[i] = arr1[i];
	}
}

int main() {
	srand((unsigned)time(NULL));

	int arr1[100], arr2[100];
	int number = readPositivnumber("enter how monny array your need");
	FillRandomInArray(arr1, number);
	CopyArr1InArr2(arr1, arr2, number);
	cout << "\nArray 1 elements : ";
	printArray(arr1, number);

	cout << "\nArray 2 elements : ";
	printArray(arr2, number);
	

	return 0;
}