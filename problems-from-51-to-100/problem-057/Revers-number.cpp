#include<iostream>
using namespace std;

int readnumber(string prompt)
{
	int n;
	cout << prompt;
	cin >> n;
	return n;
}

int reversenumber(int n)
{
	int rev = 0;
	while (n > 0)
	{
		rev = rev * 10 + n % 10;
		n = n / 10;
	}
	return rev;
}

int main()
{
	int n = readnumber("Enter a number: ");
	int rev = reversenumber(n);
	cout << "Reversed number: " << rev << endl;
	return 0;
}