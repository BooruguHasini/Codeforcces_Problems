#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x=0,b=0;
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++)
        cin>>a[i];
        for(int i=0;i<n;i++){
            if(a[i]==1)
             x++;
             else
             b++;
        }
        if(x>=b)
        cout<<"Bessie"<<endl;
        else
        cout<<"Elsie"<<endl;
    }
}