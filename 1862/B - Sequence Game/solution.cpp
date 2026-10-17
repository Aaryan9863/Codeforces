#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <unordered_map>
#include <cmath>
#include<climits>
using namespace std;
int main() {
    int t;
    cin>>t;
    while (t--) {
        int n;
        cin>>n;
        vector<int> b(n);
        for (int i=0;i<n;i++) {
            cin>>b[i];
        }
        vector<int> a;
        a.push_back(b[0]);
        for (int i=1;i<n;i++) {
            if (b[i]>=b[i-1]) {
                a.push_back(b[i]);
            } else {
                a.push_back(b[i]); 
                a.push_back(b[i]);
            }
        }
 
        cout<<a.size()<<"
";
        for (int i=0;i<a.size();i++) {
            cout<<a[i]<< " ";
        }
        cout<<"
";
    }
    return 0;
}