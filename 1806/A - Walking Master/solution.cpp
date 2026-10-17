#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    if (cin>>t) {
        while (t--) {
            int a,b,c,d;
            cin>>a>>b>>c>>d;
            if(a+d-b-c>=0 && d-b>=0){
                cout<<a+d+d-b-b-c<<endl;
            }
            else{
                cout<<-1<<endl;
            }
        }
    }
    return 0;
}