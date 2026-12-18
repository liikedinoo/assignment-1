
#include <iostream>
using namespace std;

long long countWays(int n, int& calls) {
    calls++;

    if (n == 0) {
        return 1;
    }

    if (n < 0) {
        return 0;
    }

    return countWays(n - 1, calls)
         + countWays(n - 2, calls)
         + countWays(n - 3, calls);
}

int main() {
    int n;

    cout << "Enter number of stairs: ";
    cin >> n;

    if (n < 0) {
        cout << "Number of stairs cannot be negative." << endl;
        return 1;
    }

    int calls = 0;

    long long result = countWays(n, calls);

    cout << "Number of ways: " << result << endl;
    cout << "Function calls: " << calls << endl;

    return 0;
}
