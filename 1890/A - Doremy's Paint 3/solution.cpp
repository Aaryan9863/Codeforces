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
        vector<int>a(n);
        for (int i=0;i<n;i++) {
            cin>>a[i];
        }
        set<int>unique_elements;
        unordered_map<int,int>freq;
        for (int i=0;i<n;i++) {
            freq[a[i]]++;
            unique_elements.insert(a[i]);
        }
        if (unique_elements.size()>2) {
            cout<<"No
";
        } else if (unique_elements.size()==2) {
            int f1=(*freq.begin()).second;
            if (abs(2*f1-n)<=1) {
                cout<<"Yes
";
            } else {
                cout<<"No
";
            }
        } else {
            cout << "Yes
";
        }
    }
    return 0;
}