#include<bits/stdc++.h>
using namespace std;
int main(){
 long long int n,i,c1=0,c2=0;
 cin>>n;
 while(n>0){
     int rem=n%10;
     c1++;
     if(rem==4 || rem==7)
     c2++;
     n=n/10;
 }
 if(c2==4 || c2==7)
 cout<<"YES";
 else
 cout<<"NO";
}