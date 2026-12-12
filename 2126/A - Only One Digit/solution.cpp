#include<bits/stdc++.h>
using namespace std;
int main(){
int t;
cin>>t;
while(t--){
    int n;
    cin>>n;
    int rem,mn=n;
    while(n>0){
        rem=n%10;
        mn=min(mn,rem);
        n=n/10;
    }
    cout<<mn<<endl;
}
}