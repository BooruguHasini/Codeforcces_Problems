#include <bits/stdc++.h>
using namespace std;
 
int main() {
   int t,n;
   cin>>t;
   while(t--){
    cin>>n;
    int count=0;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    cin>>a[i];
   for(int i=0;i<n;i++){
    if(a[i]==2)
    count++;
   }
   if(count%2==1)
   cout<<"-1"<<endl;
   else
   {
       if(count==0)
       cout<<"1"<<endl;
       else{
           int cnt=0;
       for(int i=0;i<n;i++)
       {
           if(a[i]==2)
           cnt++;
           if(cnt==(count/2)){
           cout<<i+1<<endl;
           break;
       }}
   }
}}
}