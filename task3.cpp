
#include <iostream>
using namespace std;

// First recursive function: O(n)
long long powerLinear(long long a, long long n,
                      long long m, int& calls) {
    calls++;

    if (n == 0) {
        return 1 % m;
    }

    return (a * powerLinear(a, n - 1, m, calls)) % m;
}


long long powerFast(long long a, long long n,
                    long long m, int& calls) {
    calls++;

    if (n == 0) {
        return 1 % m;
    }

    long long half = powerFast(a, n / 2, m, calls);
    long long result = (half * half) % m;

    if (n % 2 == 1) {
        result = (result * a) % m;
    }

    return result;
}

int main() {
    long long x;

    cout << "Enter the last four digits of your Student ID: ";
    cin >> x;

    long long a = 3;
    long long m = 1000;

    int calls1 = 0;
    int calls2 = 0;

    long long result1 = powerLinear(a, x, m, calls1);
    long long result2 = powerFast(a, x, m, calls2);

    cout << "\n3^x mod 1000:" << endl;
    cout << "Linear result: " << result1 << endl;
    cout << "Fast result: " << result2 << endl;

    cout << "\nNumber of function calls:" << endl;

    long long tests[] = {10, 100, 1000};

    for (int i = 0; i < 3; i++) {
        int linearCalls = 0;
        int fastCalls = 0;

        powerLinear(3, tests[i], 1000, linearCalls);
        powerFast(3, tests[i], 1000, fastCalls);

        cout << "\nn = " << tests[i] << endl;
        cout << "Linear calls: " << linearCalls << endl;
        cout << "Fast calls: " << fastCalls << endl;
    }

    return 0;
}
