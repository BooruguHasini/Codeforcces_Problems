#include<bits/stdc++.h>
using namespace std;
int main(){
   int flag=0,t;
   cin>>t;
   while(t--){
       flag=0;
       string s;
       cin>>s;
       for(int i=0;i<s.length();i++){
           if(s[0]=='a'){
           flag++;
           break;}
           if(s[1]=='b')
           {
           flag++;
           break;
           }
           if(s[2]=='c')
           {
           flag++;
           break;}
       }
       if(flag==1)
       cout<<"YES"<<endl;
       else
       cout<<"NO"<<endl;
   }
}