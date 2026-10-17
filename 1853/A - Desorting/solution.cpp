#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    if (cin>>t) {
        while (t--) {
            int n;
            cin>>n;
            int arr[n];
            for(int i=0;i<n;i++) {
                cin>>arr[i];
            }
            int ans=INT_MAX;
            for(int i=0;i<n-1;i++){
                ans=min(ans,arr[i+1]-arr[i]);
            }
            if(ans<0){
                cout<<0<<endl;
                continue;
            }
            else{
                cout<<ans/2 + 1<<endl;
            }
        }
    }
    return 0;
}