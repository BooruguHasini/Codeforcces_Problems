#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
  int a,b;
  cin>>a>>b;
  int diff=abs(a-b);
  int res=diff/10;
  if(diff %10 ==0)
  cout<<(res)<<endl;
  else
  cout<<(res+1)<<endl;
}
}