#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int a=0,b=0;
    vector<vector<int>> arr(5,vector<int>(5));
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>arr[i][j];
        if(arr[i][j]==1){
                a=i+1;
                b=j+1;
        }
    }}
    int x=abs(a-3);
    int y=abs(b-3);
    cout<<(x+y);
}