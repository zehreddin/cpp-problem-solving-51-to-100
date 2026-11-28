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
	int carakatr = 65 + number;
	for (int i = number;i >=1;i--)
	{
		carakatr--;
		for (int a = 1;a <= i;a++)
		{
			cout << (char)carakatr;
		}
		cout << endl;
	}
}

int main() {
	int number = readPositifNumber("enter the number");
	printNumber(number);
	return 0;
}