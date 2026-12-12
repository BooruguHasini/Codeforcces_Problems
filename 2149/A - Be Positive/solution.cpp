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
      int co=0,cn=0,cp=0;
      for(int i=0;i<n;i++){
          if(a[i]==0)
          co++;
          else if(a[i]<0)
          cn++;
          else
          cp++;
      }
      int num=0;
      if(cn%2==0)
      num=(co);
      else
      num=2+co;
      cout<<num<<endl;
  }
}
   