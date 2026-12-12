#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,n,temp;
    vector <int> a(50);
    cin>>t;
    while(t--){
        temp=0;
        cin>>n;
        for(int i=0;i<n;i++)
        cin>>a[i];
        sort(a.begin(),a.begin()+n);
        for(int i=0;i<n-1;i++){
            if((a[i+1]-a[i])==0 ||(a[i+1]-a[i])==1 ){
            temp++;}
            else{
                cout<<"NO"<<endl;
                break;
            }
        }if(temp==n-1)
        cout<<"YES"<<endl;
    }
}