#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--) {
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++) {
            cin>>arr[i];
        }
        vector<int>arr2;
        arr2.push_back(-1);
        for(int i=1;i<n;i++) {
            if(arr[i]!=arr[i-1]) {
                arr2.push_back(i-1); 
            }
            else {
                arr2.push_back(arr2[i-1]); 
            }
        }
        int q;
        cin>>q;
        while(q--) {
            int l,r;
            cin >>l>>r;
            l--; 
            r--;
            if(arr2[r]>=l) {
                cout<<arr2[r]+1<< " " <<r+1<< "
";
            } 
            else {
                cout << "-1 -1
";
            }
        }
        cout << "
";
    }
    return 0;
}