#include<iostream>
using namespace std;

int readpozitifnumber(string prompt,int from,int to) {
	int n;
	do {
		cout << prompt;
		cin >> n;
	} while (n < from || n > to);
	return n;
}

int digitfrequency(int number, int inputdigit) {
	int count = 0;
	while (number > 0) {
		if (number % 10 == inputdigit) {
			count++;
		}
		number /= 10;
	}
	return count;
}

void printTimesDigit( int inputdigit,int count) {

	cout << "Digit " << inputdigit << " appears " << count << "time(s)." << endl;
}

int main() {
	int number = readpozitifnumber("Enter a positive number: ", 1, 100000000);
	int inputdigit = readpozitifnumber("Enter a digit (0-9): ", 0, 9);
	int count = digitfrequency(number, inputdigit);
	printTimesDigit(inputdigit, count);
	return 0;
}