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
        int arr[n];
        set<int> s;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            s.insert(arr[i]);
        }
        if (s.size()==1) {
            cout<<-1<<endl;
            continue;
        }
        sort(arr, arr+n);
        int k=arr[0];
        vector<int> b;
        vector<int> c;
        for(int i=0;i<n;i++){
            if (arr[i] == k) {
                b.push_back(arr[i]);
            } else {
                c.push_back(arr[i]);
            }
        }
        cout<<b.size()<<" "<<c.size()<<"
";
        for(int i=0;i<b.size();i++){
            cout<<b[i]<<" ";
        }
        cout<<"
";
        for(int i=0;i<c.size();i++){
            cout<<c[i]<<" ";
        }
        cout<<"
";
    }
    return 0;
}