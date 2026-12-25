#include <iostream>
#include <map>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    const int LIMIT = 1 << 30;
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        map<int, long long> cnt;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            cnt[x]++;
        }
 
        long long ans = 0;
        while (!cnt.empty()) {
            auto it = cnt.begin();
            int x = it->first;
            long long c = it->second;
            cnt.erase(it);
 
            if (x == LIMIT) {
                ans += c * (c - 1) / 2;
                break;
            }
            if (c > 1) {
                long long move = c - 1;
                ans += move;
                int nxt = x + (x & -x);
                cnt[nxt] += move;
            }
        }
 
        cout << ans << '\n';
    }
    return 0;
}