#include<iostream>
using namespace std;

int randomnumber(int from, int to)
{
	int randum = rand() % (to - from + 1) + from;
	return randum;
}

void print3randomnumbers()
{
	cout << randomnumber(1, 10) << endl;
	cout << randomnumber(1, 10) << endl;
	cout << randomnumber(1, 10) << endl;
}

int main() {
	srand((unsigned)time(NULL));
	print3randomnumbers();
	return 0;
}
