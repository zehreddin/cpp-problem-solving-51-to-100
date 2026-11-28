#include<iostream>
#include<ctime>
using namespace std;

int readPositivnumber(string message)
{
	int number;
	do {
		cout << message << endl;
		cin >> number;
	} while (number < 1 || number>100);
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

void Swap(int& A, int& B)
{
	int Temp = A;
	A = B;
	B = Temp;
}

void ReverseArray(int arr[], int length)
{
	int start = 0, end = length - 1;

	while (start < end)
	{
		Swap(arr[start], arr[end]);

		start++;
		end--;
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
	int number = readPositivnumber("enter the number of array elements");
	FillRandomInArray(arr1, number);
	CopyArr1InArr2(arr1, arr2, number);
	cout << "\nArray 1 elements : \n";
	printArray(arr1, number);

	ReverseArray(arr2, number);
	cout << "\nArray 2 elements after copying array 1 in reversed order : \n";
	printArray(arr2, number);


	return 0;
}