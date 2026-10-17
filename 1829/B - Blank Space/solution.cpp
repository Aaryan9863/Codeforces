#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    if (cin>>t) {
        while (t--) {
            int n;
            cin>>n;
            vector<int>s(n);
            for (int i=0;i<n;i++) {
                cin>>s[i];
            }
            int l=0,r=0;
            int ans=0;
            while (r<s.size()) {
                if (s[r]==1) {
                    ans=max(ans,r-l);
                    l=r+1;
                }
                r++;
            }
            ans=max(ans,r-l);
 
            cout<<ans<<"
";
        }
    }
    return 0;
}