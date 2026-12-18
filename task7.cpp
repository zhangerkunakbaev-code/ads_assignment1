#include <iostream>
#include <string>
using namespace std;

int calls = 0;

void subsets(int curr, int n, int k, int count, string ans) {
    calls++;
    if (count == k) {
        cout << "{" << ans << "} ";
        return;
    }
    if (curr > n) {
        return;
    }
    string nextAns = ans;
    if (count > 0) nextAns += ",";
    nextAns += to_string(curr);
    subsets(curr + 1, n, k, count + 1, nextAns);
    subsets(curr + 1, n, k, count, ans);
}

int main() {
    int n, k;
    cin >> n >> k;
    if (k < 0 || k > n) {
        cout << "Invalid input\n";
        return 0;
    }
    subsets(1, n, k, 0, "");
    cout << "\nCalls: " << calls << "\n";
    return 0;
}
