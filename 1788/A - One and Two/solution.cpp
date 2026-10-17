#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    if (cin>>t) {
        while (t--) {
            int n;
            cin>>n;
            int arr[n];
            int total_twos=0;
            int ans=-1;
            for (int i=0;i<n;i++) {
                cin>>arr[i];
                if(arr[i]==2) {
                    total_twos++;
                }
            }
            if(total_twos%2==0) {
                int current_twos=0;
                for(int i=0;i<n;i++){
                    if(arr[i]==2) {
                        current_twos++;
                    }
                    if(current_twos==total_twos/2){
                        ans=i+1;
                        break;
                    }
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}