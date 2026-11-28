#include<iostream>
using namespace std;

enum enperfect{Perfect=1, NotPerfect=0};

int readNumber(string prompt) {
	int number;
	cout << prompt;
	cin >> number;
	return number;
}

enperfect isPerfectNumber(int numberN) {
	int sum = 0;
	for (int i = 1; i < numberN; i++) {
		if (numberN % i == 0) {
			sum += i;
		}
	}
	return (sum == numberN) ? Perfect : NotPerfect;
}

void printPerfectNumber(int numberN) {
	cout << "Perfect numbers from 1 to " << numberN << " are: ";
	for (int i = 1; i <= numberN; i++) {
		if (isPerfectNumber(i) == Perfect) {
			cout << i << " ";
		}
	}
	cout << endl;
}

int main() {
	int numberN = readNumber("Enter a number N: ");
	printPerfectNumber(numberN);
	return 0;
}
