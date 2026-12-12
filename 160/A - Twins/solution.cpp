#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n,sum=0,count=0,sum1=0;
    int k=0;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    sort(a.begin(),a.end(),greater<int>());
    while(1){
        if(sum1>sum)
            break;
        sum1+=a[k];
        sum-=a[k++];
        count++;
    }
    cout<<count;
}