#include<iostream>
using namespace std;

int readPositiveNumber(string message, int from, int to) {
    int n;
    do {
        cout << message;
        cin >> n;
    } while (n < from || n > to);
    return n;
}

int digitfrequency(int number, int digit) {
    int count = 0;

    while (number > 0) {
        if (number % 10 == digit) {
            count++;
        }
        number /= 10;
    }
    return count;
}

void printFrequency(int number) {

    for (int digit = 0; digit <= 9; digit++) {

        int digitcount = digitfrequency(number, digit);

        if (digitcount > 0) {
            cout << "Digit " << digit << " appears "
                << digitcount << " time(s)" << endl;
        }
    }
}

int main() {
    int number = readPositiveNumber("Enter a positive number: ", 1, 1000000);

    printFrequency(number);

    return 0;
}