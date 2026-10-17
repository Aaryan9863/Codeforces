#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    if (cin>>t) {
        while (t--) {
            long long a,b,n;
            cin>>a>>b>>n;
            long long arr[n];
            long long ans = b; 
            for (int i = 0; i < n; i++) {
                cin>>arr[i];
                ans+=min(arr[i],a-1); 
            }
            cout<<ans <<endl;
    }
    return 0;
 
    }
}