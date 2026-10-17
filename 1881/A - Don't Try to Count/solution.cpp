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
        int n,m;
        string x,s;
        cin>>n>>m>>x>>s;
        int ops=0;
        while(true){
            int k=x.find(s);
            if(k!=-1){
                cout<<ops<<"
";
                break;
            }
            if(ops>5){
                cout<<"-1
";
                break;
            }
            x+=x;
            ops++;
        }
    }
    return 0;
}