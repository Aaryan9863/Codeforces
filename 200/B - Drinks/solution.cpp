#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin>>n;
    int t=n;
    int sum=0;
    int val=0;
    while(t){
        cin>>val;
        sum+=val;
        t--;
    }
    cout<<sum/float(n);
}