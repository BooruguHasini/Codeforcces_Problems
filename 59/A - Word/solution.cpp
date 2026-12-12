#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int lc=0,uc=0;
    string s;
    cin>>s;
    for(int i=0;i<s.length();i++){
        if(s[i]>='a' && s[i]<='z')
            lc++;
        else if(s[i]>='A' && s[i]<='Z')
            uc++;
    }
    if(lc>=uc){
        transform(s.begin(),s.end(),s.begin(),::tolower);
    }else{
        transform(s.begin(),s.end(),s.begin(),::toupper);
    }
    cout<<s;
}