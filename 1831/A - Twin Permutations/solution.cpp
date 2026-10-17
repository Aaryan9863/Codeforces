#include <iostream>
#include <vector>
 
using namespace std;
int main() {
    int t;
    if (cin>>t) {
        while (t--) {
            int n;
            cin>>n;
            int maxval=-1;
            int arr[n];
            for(int i=0;i<n;i++) {
                cin>>arr[i];
                maxval=max(maxval,arr[i]);
            }
            for(int i=0;i<n;i++) {
                cout<<maxval+1-arr[i]<<" ";
            }
            cout<<"
";
        }
    }
    return 0;
}