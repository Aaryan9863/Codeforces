#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    if (cin>>t) {
        while (t--) {
            int n;
            cin>>n;
            int arr[n];
            int val=0;
            for (int i=0;i<n;i++) {
                cin>>arr[i];
                val=val^arr[i];
            }
            if(n%2==0 && val!=0){
                cout<<-1<<endl;
            }
            else{
                cout<<val<<endl;
            }
 
        }
    }
    return 0;
}