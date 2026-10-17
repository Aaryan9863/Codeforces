#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
    int val =n-10;
    if(val<10 && val>=1){
        cout << 4;
    }
    else if(val==10){
        cout << 15;
    }
    else if(val==11){
        cout << 4;
    }
    else{
        cout << 0;
    }
}