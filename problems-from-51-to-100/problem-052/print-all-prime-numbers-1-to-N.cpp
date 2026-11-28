#include<iostream>
using namespace std;

int readnumber()
{
	int n;
	cout << "Enter a number: ";
	cin >> n;
	return n;
}

int chekprime(int n)
{
	
	for (int i = 2; i <= n / 2; i++)
	{
		if (n % i == 0)
			return 0;
	}
	return 1;
}


int main()
{
	int n = readnumber();
	cout << "All prime numbers from 1 to " << n << " are: ";
	for (int i = 2; i <= n; i++)
	{
		if (chekprime(i) == 1)
			cout << i << " ";
	}
	cout << endl;
	return 0;
}