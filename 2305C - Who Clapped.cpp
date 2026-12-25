#include <iostream>
#include <vector>
#include <cmath>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    // Step 1: Check consistency (adjacent values can differ by at most 1)
    for (int i = 0; i < n - 1; ++i) {
        if (abs(a[i] - a[i + 1]) > 1) {
            cout << -1 << "\n";
            return;
        }
    }
 
    // Step 2: Count people who cannot be explained by a strictly smaller neighbor
    int clappers = 0;
    for (int i = 0; i < n; ++i) {
        bool smaller_left = (i > 0 && a[i - 1] < a[i]);
        bool smaller_right = (i + 1 < n && a[i + 1] < a[i]);
 
        if (!smaller_left && !smaller_right) {
            clappers++;
        }
    }
 
    cout << clappers << "\n";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
 
    return 0;
}
