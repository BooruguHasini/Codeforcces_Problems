#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
vector<int> a(n+1);
int p,temp,flag=0;
cin>>p;
for(int i=0;i<p;i++){
    cin>>temp;
    a[temp]=1;
}
cin>>p;
for(int i=0;i<p;i++){
    cin>>temp;
    a[temp]=1;
}
for(int i=1;i<=n;i++){
    if(a[i]==0)
    {
        flag=1;
        break;
    }
}
if(flag==1)
cout<<"Oh, my keyboard!";
else
cout<<"I become the guy.";
}