#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin>>n;
    string result="";
    int diff=0;
    for (int i=0; i<n; i++) {
        int a,g;
        cin>>a>>g;
        if (diff+a<=500) {
            result+='A';
            diff+=a;
        } else {
            result+='G';
            diff-=g;
        }
    }
    cout<<result<<"
";
    return 0;
}