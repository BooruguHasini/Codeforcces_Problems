#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
set<int> a;
int i;
for(i=n+1;;i++){
    int temp=i;
   a.clear();
    while(temp>0){
        int rem=temp%10;
        a.insert(rem);
        temp=temp/10;
    }
    if(a.size()==4)
    break;
}
cout<<i;
}