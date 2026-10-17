#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <unordered_map>
#include <cmath>
#include<climits>
using namespace std;
int main() {
    int n;
    cin >> n;
    int a[n];
    int ans=INT_MAX;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > 0) {
            ans=min(ans,a[i]);
        }
        else {
            ans=min(ans,-a[i]);
        }
    }
    cout << ans << "
";
}