#include <bits/stdc++.h>
using namespace std;
 
int main() {
   int n;
   cin>>n;
   vector<int> a(n);
   for(int i=0;i<n;i++)
   cin>>a[i];
   int i=0;
   int j=n-1;
   int k=1;
   int ca=0,cb=0;
   while(i<=j){
      if(k%2==0){
      if(a[i]>a[j])
      {
         cb+=a[i];
         i++;
      }else
      {
         cb+=a[j];
         j--;
      }
   }
   else{
      if(a[i]>a[j])
      {
         ca+=a[i];
         i++;
      }else
      {
         ca+=a[j];
         j--;
      }
   }
   k++;
}
cout<<ca<<" "<<cb;
}