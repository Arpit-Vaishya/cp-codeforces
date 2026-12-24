#include <iostream>
#include <string>
using namespace std;
 
int main() {
    int n;
    cin >> n;              // kitne statements hain
    int x = 0;             // start value
 
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;          // ek statement read karo
        if (s[1] == '+') x++;
        else x--;
    }
 
    cout << x << endl;
}
