#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cin >> n;
    int max_val=100000;
    vector<long long>count(max_val+1,0);
    for (int i=0;i<n;i++) {
        int a;
        cin>>a;
        count[a]++;
    }
    vector<long long>dp(max_val+1,0);
    dp[0]=0;
    dp[1]=count[1]*1;
    for (long long i=2;i<=max_val;i++) {
        dp[i]=max(dp[i-1],dp[i-2]+count[i]*i);
    }
    cout << dp[max_val] << "
";
    return 0;
}