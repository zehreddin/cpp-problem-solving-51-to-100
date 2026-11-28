#include<iostream>
using namespace std;

int readpozitifnumber() {
	int n;
	do {
		cout << "Enter a positive number: ";
		cin >> n;
	} while (n <= 0);
	return n;
}

int reverseNumber(int n) {
	int reversed = 0;
	while (n != 0) {
		reversed = reversed * 10 + n % 10;
		n /= 10;
	}
	return reversed;
}

int printDigitsInReversedOrder(int reversed, int array[]) {
	int index = 0;
	while (reversed > 0) {
		array[index++] = reversed % 10;
		reversed /= 10;
	}
	return index;
}

void printArray(int array[], int size) {
	for (int i = 0; i < size; i++) {
		cout << array[i] << endl;
	}
	cout << endl;
}

int main() {
	int number = readpozitifnumber();
	int reversed = reverseNumber(number);
	int array[10];
	int size = printDigitsInReversedOrder(reversed, array);
	
	printArray(array, size);
	return 0;
}