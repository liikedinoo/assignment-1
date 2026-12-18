
#include <iostream>
using namespace std;

long long G(int n, long long p, long long q, int& calls) {
    calls++;

    if (n == 0) {
        return p;
    }

    if (n == 1) {
        return q;
    }

    return G(n - 1, p, q, calls)
         + G(n - 2, p, q, calls);
}

int main() {
    int calls1 = 0;
    int calls2 = 0;

    long long result1 = G(20, 0, 1, calls1);
    long long result2 = G(20, 2, 5, calls2);

    cout << "G(20), p=0, q=1: " << result1 << endl;
    cout << "G(20), p=2, q=5: " << result2 << endl;

    cout << "\nFunction calls:" << endl;

    int c5 = 0;
    G(5, 0, 1, c5);
    cout << "n = 5: " << c5 << endl;

    int c10 = 0;
    G(10, 0, 1, c10);
    cout << "n = 10: " << c10 << endl;

    int c15 = 0;
    G(15, 0, 1, c15);
    cout << "n = 15: " << c15 << endl;

    int c20 = 0;
    G(20, 0, 1, c20);
    cout << "n = 20: " << c20 << endl;

    return 0;
}
