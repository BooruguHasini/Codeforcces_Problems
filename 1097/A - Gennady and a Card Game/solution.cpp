#include <bits/stdc++.h>
using namespace std;
 
int main() {
   string s,temp;
   int i,flag=0;
   cin>>s;
   vector<string> a(5);
   for(int i=0;i<5;i++)
   cin>>a[i];
   for(i=0;i<5;i++){
       temp=a[i];
       if(temp[0] == s[0] || temp[1] == s[1])
       {
            flag=1;
            break;
       }
   }
   if(flag==1)
   cout<<"YES";
   else
   cout<<"NO";
}
   