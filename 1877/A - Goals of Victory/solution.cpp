#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <unordered_map>
#include <cmath>
using namespace std;
int main() {
    int t;
    cin>>t;
    while (t--) {
    int n;
    cin>>n;
    int ans=0;
    vector<int> arr(n-1);
    for(int i=0;i<n-1;i++) {
        cin>>arr[i];
    }
    for(int i=0;i<n-1;i++) {
        ans-=arr[i];
    }
    cout<<ans<<"
";
}
}