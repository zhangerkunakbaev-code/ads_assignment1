#include <iostream>
using namespace std;

int calls = 0;

int sumDigits(int n, int b) {
    calls++;
    if (n < 0) n = -n;
    if (n == 0) return 0;
    return (n % b) + sumDigits(n / b, b);
}

int main() {
    int n, b;
    cin >> n >> b;
    if (b < 2) {
        cout << "Base must be >= 2\n";
        return 0;
    }
    cout << sumDigits(n, b) << "\n";
    cout << "Calls: " << calls << "\n";
    return 0;
}
