#include<bits/stdc++.h>
using namespace std;
int main(){
   int n,m,flag=0,i;
   cin>>n>>m;
   for(i=n+1;;i++){
       flag=0;
       for(int j=2;j*j<=i;j++){
           if(i%j==0){
               flag=1;
               break;
           }
       }
       if(flag==0){
        if(i==m)
           cout<<"YES";
       else
            cout<<"NO";
        break;    
        }
    }
}