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

void FillRandomInarr(int arr[], int number)
{
	for (int i = 0;i < number;i++)
	{
		arr[i] = randomnumber(1, 100);
	}
}

void printarr(int arr[], int number)
{
	for (int i = 0;i < number;i++)
	{
		cout << arr[i] << " ";
	}
}

void calculatSumOfarr(int arr1[],int arr2[],int arr3[], int number)
{
	
	for (int i = 0;i < number;i++)
	{
		arr3[i] = arr2[i] + arr1[i];
	}
	
}



int main() {
	srand((unsigned)time(NULL));

	int arr1[100], arr2[100], arr3[100];
	int number = readPositivnumber("enter how monny arr your need");
	FillRandomInarr(arr1, number);
	cout << "\narray 1 elements : \n";
	printarr(arr1, number);

	FillRandomInarr(arr2, number);
	cout << "\narray 2 elements : \n";
	printarr(arr2, number);

	calculatSumOfarr(arr1, arr2, arr3, number);
	cout << "\nSum of array 1 and array2 elements : \n";
	printarr(arr3, number);
	cout << "\n\n";
	return 0;
}