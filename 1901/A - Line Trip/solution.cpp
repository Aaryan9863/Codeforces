#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n,x;
        cin>>n>>x;
        vector<int> a(n);
        for(int i=0;i<n;i++) {
            cin>>a[i];
        }
        int ans=max(a[0],2*(x-a[n-1]));
        for(int i=0;i<n-1;i++) {
            ans=max(ans,a[i+1]-a[i]);
        }
        cout<<ans<<"
";
    }
    return 0;
}