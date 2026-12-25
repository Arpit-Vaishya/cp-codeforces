#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int countBricks(const string& s) {
    return count(s.begin(), s.end(), '#');
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<string> layers(n);
        for (int i = 0; i < n; i++) {
            cin >> layers[i];
        }

        // Sort descending by number of '#' bricks (bottom to top)
        sort(layers.begin(), layers.end(), [](const string& a, const string& b) {
            return countBricks(a) > countBricks(b);
        });

        bool ok = true;
        for (int i = 0; i < n - 1 && ok; i++) {
            for (int j = 0; j < m; j++) {
                if (layers[i + 1][j] == '#' && layers[i][j] == '.') {
                    ok = false;
                    break;
                }
            }
        }

        cout << (ok ? "YES\n" : "NO\n");
    }
    return 0;
}