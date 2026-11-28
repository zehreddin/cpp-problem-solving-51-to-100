#include<iostream>
using namespace std;

int readNumber() {
	int number;
	cout << "Enter a number: ";
	cin >> number;
	return number;
}

int printDigitsInReversedOrder(int number,int array[]) {
	int index = 0;
	while (number > 0) {
		array[index++] = number % 10;
		number /= 10;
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
	int number = readNumber();
	int array[10];
	int size = printDigitsInReversedOrder(number, array);
	cout << "Digits in reversed order: " << endl;
	printArray(array, size);
	return 0;
}