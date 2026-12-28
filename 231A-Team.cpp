
#include <iostream>
using namespace std;
 
int main() {
    int n;
    cin >> n;                        // number of problems
    int count = 0;                   // none selected yet
 
    for (int i = 0; i < n; i++) {    // once per problem
        int a, b, c;
        cin >> a >> b >> c;          // 1 = sure, 0 = not sure
        if (a + b + c >= 2) {        // at least 2 friends sure
            count++;
        }
    }
 
    cout << count;                   // print after the loop
    return 0;
}
