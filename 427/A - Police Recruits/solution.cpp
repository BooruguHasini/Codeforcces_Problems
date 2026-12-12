#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int a=0;
    int b=0;
    for(int i=0;i<n;i++){
        if(b<=0){
        if(arr[i]==-1){
            a++;
        }}
        else{
            if(arr[i]==-1)
            b--;
        }
        if(arr[i]>0)
        b+=arr[i];
        
    }
    cout<<a;
}