#include <iostream>
#include <algorithm>
#include <set>
#include <unordered_map>
#include <map>
#include <cmath>
#include <climits>
using namespace std;
int main() {
    int t;
    cin>>t;
    while (t--) {
        int n,x,y;
        cin>>n>>x>>y;
        int arr[n];
        for (int i=0;i<n;i++) {
            cin>>arr[i];
        }
        map<pair<int,int>,int>freq;
        long long ans=0;
        for (int i=0;i<n;i++) {
            ans += freq[{(x-(arr[i]%x))%x,arr[i]%y}];
            freq[{arr[i]%x,arr[i]%y}]++;
        }
        cout<<ans<<"
";
    }
    
    return 0;
}