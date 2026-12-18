#include <iostream>
using namespace std;

long long calls1 = 0;
long long calls2 = 0;

long long powerSlow(long long a, long long n, long long m) {
    calls1++;
    if (m == 1) return 0;
    if (n == 0) return 1;
    return (a * powerSlow(a, n - 1, m)) % m;
}

long long powerFast(long long a, long long n, long long m) {
    calls2++;
    if (m == 1) return 0;
    if (n == 0) return 1;
    long long half = powerFast(a, n / 2, m);
    long long res = (half * half) % m;
    if (n % 2 != 0) {
        res = (res * a) % m;
    }
    return res;
}

int main() {
    long long a, n, m;
    cin >> a >> n >> m;
    if (n < 0 || m <= 0) {
        cout << "Invalid input\n";
        return 0;
    }
    cout << "Slow: " << powerSlow(a, n, m) << " (calls: " << calls1 << ")\n";
    cout << "Fast: " << powerFast(a, n, m) << " (calls: " << calls2 << ")\n";
    return 0;
}
