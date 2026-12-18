
#include <iostream>
#include <vector>
using namespace std;

int findMaximum(const vector<int>& arr, int index, int& calls) {
    calls++;

    if (index == arr.size() - 1) {
        return arr[index];
    }

    int maxRest = findMaximum(arr, index + 1, calls);

    return (arr[index] > maxRest) ? arr[index] : maxRest;
}

int main() {
    int n;

    cout << "Enter array size: ";
    cin >> n;

    if (n <= 0) {
        cout << "Array must not be empty." << endl;
        return 1;
    }

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int calls = 0;

    int result = findMaximum(arr, 0, calls);

    cout << "Maximum: " << result << endl;
    cout << "Function calls: " << calls << endl;

    return 0;
}
