#include <iostream>
#include <string>
using namespace std;
 
int main() {
    string a, b;
    cin >> a >> b;
 
    for (char &c : a) c = tolower(c);
    for (char &c : b) c = tolower(c);
 
    int r;
    if (a < b) r = -1;
    else if (a > b) r = 1;
    else r = 0;
 
    cout << r << endl;
    return 0;
}
