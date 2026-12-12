#include <bits/stdc++.h>
using namespace std;
 
int main() {
   int t;
   cin>>t;
   vector<int> a(3);
   while(t--){
      cin>>a[0]>>a[1]>>a[2];
      sort(a.begin(),a.end());
      cout<<a[1]<<endl;
   }
}