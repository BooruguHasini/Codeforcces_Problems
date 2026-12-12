#include <bits/stdc++.h>
using namespace std;
 
int main() {
   int n,k;
   cin>>n>>k;
   vector<int> a(n);
   for(int i=0;i<n;i++){
       cin>>a[i];
   }
   int count=0,temp=0;
   sort(a.begin(),a.end());
   for(int i=0;i<n;i++){
       if(k==5){
           if(a[i]==0)
           temp++;
       }else if(k==4){
           if(a[i]==0 || a[i]==1)
           temp++;
       }else if(k==3){
           if(a[i]==0 || a[i]==1 || a[i]==2)
           temp++;
       }else if(k==2){
           if(a[i]==0 || a[i]==1 || a[i]==2||a[i]==3)
           temp++;
       }else if(k==1){
           if(a[i]==0 || a[i]==1 || a[i]==2||a[i]==3 || a[i]==4)
           temp++;
       }
   }
   count=temp/3;
   cout<<count;
}