#include<bits/stdc++.h>
using namespace std;
int main(){
string s;
cin>>s;
set<char> b(s.begin(),s.end());
    if(b.size()%2!=0)
    cout<<"IGNORE HIM!";
    else
    cout<<"CHAT WITH HER!";
}