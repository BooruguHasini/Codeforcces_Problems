#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int a,b;
    cin>>a>>b;
    int diff=abs(a-b);
    if(a>b){
        cout<<b<<" "<<(diff)/2;
    }else{
        cout<<a<<" "<<(diff)/2;
    }
}