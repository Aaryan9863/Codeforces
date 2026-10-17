#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n,k;
        int flag=0;
        cin>>n>>k;
        vector<int> a(n);
        for(int i=0;i<n;i++) {
            cin>>a[i];
        }
        for(int i=0;i<n-1;i++) {
            if(a[i]>a[i+1]) {
                flag=1;
            }
        }
        if(flag && k==1) {
            cout << "NO
";
        } else {
            cout << "YES
";
        }
    }
    return 0;
}