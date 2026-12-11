#include <bits/stdc++.h>
using namespace std;
 
int main() {
   int n;
   cin>>n;
   cin.ignore();
   string s;
   getline(cin,s);
   unordered_set<char> se;
   for(int i=0;i<s.length();i++)
   {
      se.insert(tolower(s[i]));
   }
   int de=se.size();
   if(de==26)
   cout<<"YES";
   else
   cout<<"NO";
}