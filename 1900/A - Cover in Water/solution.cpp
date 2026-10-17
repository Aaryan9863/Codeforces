#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int t;
    cin>>t;
    while (t--) {
        int n;
        cin>>n;
        string s;
        cin>>s;
        if (s.find("...")!=-1) {
            cout<<2<<"
";
        } else {
            int ans=0;
            for(int i=0; i<n; i++) {
                if(s[i]=='.') {
                    ans++;
                }
            }
            cout<<ans<<"
";
        }
    }
    return 0;
}