#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,n,k;
    cin>>t;
    while(t--){
        int var=1;
        int temp=0;
        cin>>n>>k;
        if(n==k)
        {
            cout<<2*n<<endl;
        }else{
          int temp=(k-1)*2;
           var=var*(pow(2,n-k+1));
           cout<<var+temp<<endl;
        }
    }
}