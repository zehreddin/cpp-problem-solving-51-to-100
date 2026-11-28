#include<iostream>
using namespace std;

int readnumber()
{
	int number;
	cout << "enter the number " << endl;
	cin >> number;
	return number;
}

int MyABS(int number)
{
	if (number < 0)
	{
    	number *= -1;
	}
	return number;
}

int main() {

	int number = readnumber();

	cout << "\nMy ABS result : " << MyABS(number);
	cout << "\nC++ ABS result : " << abs(number);
	return 0;
}