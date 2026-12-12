#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vector<int> a(n);
        if((n/2)%2==1)
        cout<<"NO"<<endl;
        else{
            cout<<"YES"<<endl;
            int k=2,sum1=0,sum2=0;
            for(int i=0;i<n/2;i++){
                a[i]=k;
                k+=2;
                sum1+=a[i];
            }
            k=1;
            for(int i=n/2;i<n-1;i++){
                a[i]=k;
                k+=2;
                sum2+=a[i];
            }
            a[n-1]=sum1-sum2;
            for(int i=0;i<n;i++)
            cout<<a[i]<<" ";
            cout<<endl;
        }
}
}