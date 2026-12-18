
#include <iostream>
using namespace std;

unsigned long long sumDigits(unsigned long long n,
                             unsigned long long b,
                             int& calls) {
    calls++;

    if (n < b) {
        return n;
    }

    return (n % b) + sumDigits(n / b, b, calls);
}

int main() {
    long long number;
    long long base;

    cout << "Enter number: ";
    cin >> number;

    cout << "Enter base: ";
    cin >> base;

    if (base < 2) {
        cout << "Base must be at least 2." << endl;
        return 1;
    }

    unsigned long long n =
        number < 0
        ? 0ULL - static_cast<unsigned long long>(number)
        : static_cast<unsigned long long>(number);

    int calls = 0;

    unsigned long long result = sumDigits(n, base, calls);

    cout << "Sum of digits: " << result << endl;
    cout << "Function calls: " << calls << endl;

    return 0;
}
