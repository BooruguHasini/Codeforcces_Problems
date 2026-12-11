#include <bits/stdc++.h>
using namespace std;
 
int main() {
   int t;
   cin>>t;
   while(t--){
      int n;
      cin>>n;
      vector<int> a(n);
      for(int i=0;i<n;i++)
      cin>>a[i];
      int mn=15,flag=0;
      for(int i=0;i<n;i++){
         if(a[i]%3==0 || a[i]%3==1){
            flag=1;
            mn=min(a[i],mn);
         }
      }if(flag==0)
      cout<<"-1"<<endl;
      else
      cout<<mn<<endl;
   }
   return 0;
}