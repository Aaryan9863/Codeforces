#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    if (cin>>t) {
        while (t--) {
            int n;
            cin>>n;
            int arr[n];
            for (int i=0;i<n;i++) {
                cin>>arr[i];
            }
            int val=INT_MAX;
            for(int i=0;i<n-1;i++){
                for(int j=i+1;j<n;j++){
                    val=min(val,gcd(arr[i],arr[j]));
                }
            }
            if(val<=2){
                cout<<"Yes"<<endl;
            }
            else{
                cout<<"No"<<endl;
            }
        }
    }
    return 0;
}