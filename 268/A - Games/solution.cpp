#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<pair<int,int>>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].first;
        cin>>a[i].second;
    }
    int sum=0;
    for(int i=0;i<n;i++){
        int target=a[i].first;
        int cnt=count_if(a.begin(),a.end(),[target](const auto& p){
            return p.second==target;
            });
             sum+=cnt;
    }
    cout<<sum;
}