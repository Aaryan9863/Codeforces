#include <iostream>
#include <vector>
 
using namespace std;
int main() {
    int t;
    if (cin>>t) {
        while (t--) {
            int n;
            cin>>n;
            int pos=0,neg=0;
            for (int i=0;i<n;++i) {
                int x;
                cin>>x;
                if (x==1) {
                    pos++;
                } else{
                    neg++;
                }
            }
 
            int ops=0;
            while (neg>pos) {
                neg--;
                pos++;
                ops++;
            }
            if (neg%2!=0) {
                ops++;
            }
            cout<<ops<<"
";
        }
    }
    return 0;
}