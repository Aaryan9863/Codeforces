#include <iostream>
#include <algorithm>
#include <set>
#include <unordered_map>
#include <cmath>
#include <climits>
using namespace std;
int main() {
    int t;
    cin>>t;
    while (t--) {
        int n;
        cin>>n;
        int arr[n];
        for (int i=0;i<n;i++) {
            cin>>arr[i];
        }
        if (n==1) {
            cout<<1<<endl;
            continue;
        }
        int ans=1;
        int d=0;
        for (int i=1;i<n;i++) {
            if (arr[i]>arr[i-1] && d!=1) {
                ans++;
                d=1;
            } else if (arr[i]<arr[i-1] && d!=-1) {
                ans++;
                d=-1;
            }
        }
 
        cout << ans << endl;
    }
    return 0;
}