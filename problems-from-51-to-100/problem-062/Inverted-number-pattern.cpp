#include<iostream>
using namespace std;

int readPositifNumber(string message)
{
	int number;
	do {
		cout << message << endl;
		cin >> number;
	} while (number <= 0);
	return number;
}

void printNumber(int number)
{
	for (int i = number;i > 0;i--)
	{
		for (int a = i;a > 0;a--)
		{
			cout << i;
		}
		cout << endl;
	}
}

int main() {
	int number = readPositifNumber("enter the number");
	printNumber(number);
	return 0;
}