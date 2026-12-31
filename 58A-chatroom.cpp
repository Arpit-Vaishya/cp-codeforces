#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int k=0;
    string target="hello";
    for(int i=0;i<s.length();i++){
        if(s[i]==target[k]){
            k++;
        }
    }
    if(k==5){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}