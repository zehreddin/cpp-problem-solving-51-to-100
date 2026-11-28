#include<iostream>
using namespace std;

int readpozitifNumber() {
	int n;
	do {
		cout << "Enter a positive number: ";
		cin >> n;
	} while (n <= 0);
	return n;
}

int reverseNumber(int n) {
	int reversed = 0;
	while (n > 0) {
		reversed = reversed * 10 + n % 10;
		n /= 10;
	}
	return reversed;
}

void checkPalindrome() {
	int Number = readpozitifNumber();
	int reversed = reverseNumber(Number);
	
	if (Number == reversed) {
		cout << Number << " is a palindrome number." << endl;
	}
	else {
		cout << Number << " is not a palindrome number." << endl;
	}
}

int main()
{
	checkPalindrome();
	return 0;
}