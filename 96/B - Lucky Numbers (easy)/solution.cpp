#include <iostream>
#include <algorithm>
using namespace std;
long long ans=50000000000;
void solve(long long curr,int c4,int c7,long long n) {
    if (curr>50000000000) {
        return;
    }
    if (c4==c7 && c4>0 && curr>=n) {
        ans=min(ans,curr);
    }
    solve(curr*10+4,c4+1,c7,n);
    solve(curr*10+7,c4,c7+1,n);
}
int main() {
    long long n;
    cin >> n;
    solve(0,0,0,n);
    cout<<ans<<"
";
    return 0;
}