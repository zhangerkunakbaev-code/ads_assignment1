#include <iostream>
using namespace std;

int moves = 0;
int calls = 0;

void hanoi(int n, char from, char to, char aux) {
    calls++;
    if (n == 0) return;
    hanoi(n - 1, from, aux, to);
    cout << "disk " << n << ": " << from << " -> " << to << "\n";
    moves++;
    hanoi(n - 1, aux, to, from);
}

int main() {
    int n;
    cin >> n;
    if (n <= 0) {
        cout << "0\n";
        return 0;
    }
    hanoi(n, 'A', 'C', 'B');
    cout << moves << "\n";
    cout << "Calls: " << calls << "\n";
    return 0;
}
