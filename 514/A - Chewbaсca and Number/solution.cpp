#include <iostream>
#include <string>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    if (cin >> s) {
        for (int i = 0; i < s.length(); i++) {
            int digit = s[i] - '0';
            if (digit >= 5) {
                if (i == 0 && digit == 9) {
                    continue;
                }
                s[i] = (9 - digit) + '0';
            }
        }
        cout << s << "
";
    }
    return 0;
}