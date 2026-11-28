#include<iostream>
using namespace std;

int readnumber() {
	int n;
	cout << "Enter a number: ";
	cin >> n;
	return n;
}

int checknumberifperfect(int n) {
	int sum = 0;

	for (int i = 1; i < n; i++) {
		if (n % i == 0) {
			sum += i;
		}
	}
	if (sum == n) {
		return 1;
	}
	else {
		return 0;
	}
}

void printresult(int n, int isperfect) {
	if (isperfect) {
		cout << n << " is a perfect number." << endl;
	}
	else {
		cout << n << " is not a perfect number." << endl;
	}
}

int main() {
	int n = readnumber();
	int isperfect = checknumberifperfect(n);
	printresult(n, isperfect);
	return 0;
}