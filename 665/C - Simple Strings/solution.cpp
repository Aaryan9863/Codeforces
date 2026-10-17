#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    cin>>s;
    int size=s.size();
    for(int i=1;i<size;i++) {
        if(s[i-1]==s[i]) {
            s[i]='a';
            while(s[i]==s[i-1] || (i+1<size && s[i]==s[i+1])) {
                s[i]++;
            }
        }
    }
    
    cout<<s<<endl;
}