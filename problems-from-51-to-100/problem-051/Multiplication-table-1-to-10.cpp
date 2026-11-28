#include<iostream>
using namespace std;

void printfrom1to10()
{
	for (int i = 1;i <= 10;i++)
	{
		cout << "\t" << i;
	}
}

void printline()
{
	cout << "___________________________________________________________________________________" << endl;
}

void printtable()
{
	for (int i = 1;i <= 10;i++)
	{
		cout << i << "\t" << "|";
		for (int j = 1;j <= 10;j++)
		{
			cout << i * j << "\t";
		}
		cout << endl;
	}
}

int main()
{
	printfrom1to10();
	cout << endl;
	printline();
	printtable();
	return 0;
}