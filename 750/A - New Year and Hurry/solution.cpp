#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n,k;
    cin>>n>>k;
    int rem=240-k;
    int sum=0,i;
    for(i=1;i<=n;i++){
        sum+=i*5;
        if(sum>rem)
        break;
    }
    cout<<i-1;
}