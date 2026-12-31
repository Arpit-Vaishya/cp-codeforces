#include<bits/stdc++.h>
using namespace std;
int main(){
     string s;
     cin>>s ;
     string t;
     cin>>t;
     
     string rev=s;
     string r(rev.rbegin(),rev.rend());

        if(t.length()==s.length() && t==r){
            cout<<"YES";
        }
        else{
            cout<<"NO";
        }
}