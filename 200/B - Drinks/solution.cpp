#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,sum=0;
    float var;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    var=(float)sum/n;
    cout<<fixed<<setprecision(12)<<var;
}