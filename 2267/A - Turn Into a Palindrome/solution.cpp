#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    int n,t;
    cin>>t;
    while(t--){
    char ch;
    cin>>n>>ch;
        cin>>s;
        int count=0;
        for(int i=0;i<n/2;i++){
            if(s[i]!=s[n-i-1]){
                if(s[i]==ch||s[n-i-1]==ch)
                   count++;
                else
                    count=count+2;
            }
        }
        cout<<count<<endl;
    }
}