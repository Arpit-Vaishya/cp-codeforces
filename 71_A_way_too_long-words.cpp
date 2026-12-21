#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;
    cin >> n;                        // number of words

    for (int i = 0; i < n; i++)      // runs n times
    {
        string s;
        cin >> s;                    // read one word
        int len = s.length();

        if (len > 10)
            cout << s[0] << len - 2 << s[len - 1] << endl;
        else
            cout << s << endl;
    }
    return 0;
}