#include <bits/stdc++.h>
using namespace std;
 
int main() {
   string s;
   getline(cin,s);
   unordered_set<char> se;
   for(int i=0;i<s.length();i++)
   {
      if(s[i]>='a' && s[i]<='z')
      se.insert(s[i]);
   }
   int de=se.size();
   cout<<de;
}