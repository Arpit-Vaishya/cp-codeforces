#include <iostream>
#include <string>
using namespace std;
 
int main() {
    string a;
    cin >> a;
 
    string l = "";
 
    for (int i = 0; i < a.size(); i += 2) {
        l += a[i];
    }
 
    for (int i = 0; i < l.size(); i++) {
        for (int j = 0; j < l.size() - 1; j++) {
            if (l[j] > l[j + 1]) {
                char temp = l[j];
                l[j] = l[j + 1];
                l[j + 1] = temp;
            }
        }
    }
 
    for (int i = 0; i < l.size(); i++) {
        cout << l[i];
 
        if (i < l.size() - 1) {
            cout << "+";
        }
    }
 
    return 0;
}
