#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<vector<int>> a(n,vector<int>(3));
    for(int j=0;j<n;j++){
        for( int i=0;i<3;i++){
            cin>>a[j][i];
        }
    }
    int cnt;
    int temp=0;
    for(int j=0;j<n;j++){
        cnt=0;
        for( int i=0;i<3;i++){
           if(a[j][i]==1)
            cnt++;
        } if(cnt>=2)
          temp++;
    } cout<<temp<<endl;
}