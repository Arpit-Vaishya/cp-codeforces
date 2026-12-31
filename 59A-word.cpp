#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int lower=0,upper=0;
    for(int i=0;i<s.length();i++)
    {
      if(s[i]==tolower(s[i]))
      {
          lower++;
      }
      else
      {
          upper++;
      }
    }
    if(lower>=upper)
    {
        for(int i=0;i<s.length();i++)
        {
            s[i]=tolower(s[i]);
        }
    }
    else
    {
        for(int i=0;i<s.length();i++)
        {
            s[i]=toupper(s[i]);
        }
    }
    cout<<s;
    return 0;
}


