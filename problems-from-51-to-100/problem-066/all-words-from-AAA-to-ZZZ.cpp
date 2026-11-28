#include<iostream>
using namespace std;

void printWords()
{
	for (int i = 65;i <= 90;i++)
	{
		for (int r = 65;r <= 90;r++)
		{
			for (int t = 65;t <= 90;t++)
			{
				cout << (char)i << (char)r << (char)t << endl;
			}
		}
		
	}
}

int main() {
	printWords();
	return 0;
}