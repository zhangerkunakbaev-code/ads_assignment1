#include <iostream>
using namespace std;

long long calls = 0;

long long G(int n, long long p, long long q) {
    calls++;
    if (n == 0) return p;
    if (n == 1) return q;
    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    long long p, q;
    int n;
    cin >> p >> q >> n;
    if (n < 0) {
        cout << "Invalid input\n";
        return 0;
    }
    cout << G(n, p, q) << " (calls: " << calls << ")\n";
    return 0;
}
