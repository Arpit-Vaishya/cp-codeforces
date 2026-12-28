#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    auto s1=set<char>(s.begin(),s.end());
    cout<<s1.size()<<endl;
    if(s1.size()%2==0) cout<<"CHAT WITH HER!"<<endl;
    else cout<<"IGNORE HIM!"<<endl;
    
}
