#include <bits/stdc++.h>
using namespace std;
 
int main() {
   int t,n;
   cin>>t;
   while(t--){
    cin>>n;
    int count=0;
    vector<int> a(n);
    for(int i=0;i<n;i++){
    cin>>a[i];
   }
   for(int i=0;i<n;i++){
    if(a[i]%2==1)
    count++;
   }
   if(count%2==1)
   cout<<"NO"<<endl;
   else
   cout<<"YES"<<endl; 
}
}