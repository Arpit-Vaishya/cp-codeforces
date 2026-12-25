#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;
        int cur = a;
        for (int i = 0; i < k; i++) {
            if (cur >= l && cur <= r) {
                cur = r + 1;
            }
            if (i < k - 1) {
                cur += d;
            }
        }
        cout << cur << '\n';
    }
    return 0;
}