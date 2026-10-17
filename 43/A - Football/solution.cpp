#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <unordered_map>
#include <cmath>
using namespace std;
int main() {
    int n;
    cin >> n;
    int val=0;
    string ans;
    unordered_map<string,int> strings;
    while (n--) {
        string s;
        cin>>s;
        strings[s]++;
        if (strings[s]>val) {
            val=strings[s];
            ans=s;
        }
    }
    cout<<ans<<"
";
}