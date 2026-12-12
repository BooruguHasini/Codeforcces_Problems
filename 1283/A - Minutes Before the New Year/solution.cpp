#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int h,m;
        cin>>h>>m;
        int sum=0;
        sum=(23-h)*60;
        sum+=60-m;
        cout<<sum<<endl;
}
}