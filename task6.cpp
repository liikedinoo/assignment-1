
#include <iostream>
#include <vector>
using namespace std;

void hanoi(int n, char from, char aux, char to,
           long long& totalMoves, vector<long long>& diskMoves) {

    if (n == 0) {
        return;
    }

   
    hanoi(n - 1, from, to, aux, totalMoves, diskMoves);
    cout << "disk " << n << ": " << from << " -> " << to << endl;

    totalMoves++;
    diskMoves[n]++;
    hanoi(n - 1, aux, from, to, totalMoves, diskMoves);
}

int main() {
    int n;

    cout << "Enter number of disks: ";
    cin >> n;

    if (n < 1) {
        cout << "Number of disks must be positive." << endl;
        return 1;
    }

    long long totalMoves = 0;
    vector<long long> diskMoves(n + 1, 0);

    cout << "\nMoves:\n";

    hanoi(n, 'A', 'B', 'C', totalMoves, diskMoves);

    cout << "\nTotal number of moves: " << totalMoves << endl;

    if (n >= 3) {
        cout << "Disk 3 moves: " << diskMoves[3] << endl;
    }

    return 0;
}
