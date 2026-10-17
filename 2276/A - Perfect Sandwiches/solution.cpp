#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    if (cin>>t) {
        while (t--) {
            int a,b;
            cin>>a>>b;
            if(a<=b){
                cout<<-1<<endl;
                continue;
            }
            int ans=0;
            if (a-b<b) {
                ans=a-b;
            } else {
                ans=b;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}