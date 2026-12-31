#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int a[30];

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int ans = 0;

        for (int i = n - 1; i >= 0; i--) {
            int left = 0;
            int right = i - 1;

            while (left <= right) {

                int sum = a[left] + a[right];

                if (sum == a[i]) {
                    ans++;
                    break;
                }
                else if (sum < a[i]) {
                    left++;
                }
                else {
                    right--;
                }
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
 