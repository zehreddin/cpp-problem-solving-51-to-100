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

void CopyArr1InArr2(int arr1[], int arr2[], int number)
{
	for (int i = 0;i < number;i++)
	{
		arr2[i] = arr1[i];
	}
}


void Swap(int& A, int& B)
{
	int Temp = A;
	A = B;
	B = Temp;
}

void ShuffleArray(int arr[], int length)
{
	for (int i = 0; i < length; i++)
	{
		Swap(arr[i], arr[randomnumber(0, length - 1)]);
	}
}


int main() {
	srand((unsigned)time(NULL));

	int arr1[100], arr2[100];
	int number = readPositivnumber("enter how monny arr your need");
	
	FillRandomInarr(arr1, number);
	cout << "\narray  elements before shuffle : \n";
	printarr(arr1, number);


	CopyArr1InArr2(arr1, arr2, number);
	ShuffleArray(arr2, number);
	cout << "\narray  elements after shuffle  : \n";
	printarr(arr2, number);


	return 0;
}