#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int cnt=0;
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]==0)
        cnt++;
        }
        if(a[0]==0 && a[n-1]==0)
            cout<<0<<endl;
        else if(a[0]==1 && a[n-1]==1){
            if(cnt>=2)
            cout<<2<<endl;
            else
            cout<<-1<<endl;
        }else if(a[0]==1 || a[n-1]==1){
           if(n==2)
           cout<<-1<<endl;
           else if(cnt>1)
           cout<<1<<endl;
           else if(cnt==1)
           cout<<-1<<endl;
        }
    }
}