#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int product=1;
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++)
        cin>>a[i];
        int mn=*min_element(a.begin(),a.end());
        for(int i=0;i<n;i++){
            if(a[i]==mn){
            a[i]+=1;
           break;
            }
        }
         for(int i=0;i<n;i++){
            product*=a[i];
        }
       cout<<product<<endl; 
}
}