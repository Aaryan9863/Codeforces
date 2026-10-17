#include <algorithm>
#include <iostream>
#include <vector>
 
using namespace std;
 
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
 
  int n, k;
  if (!(cin >> n >> k))
    return 0;
 
  vector<pair<int, int>> instruments(n);
  for (int i = 0; i < n; i++) {
    cin >> instruments[i].first;
    instruments[i].second = i + 1;
  }
 
  sort(instruments.begin(), instruments.end());
 
  vector<int> ans;
  for (int i = 0; i < n; i++) {
    if (k >= instruments[i].first) {
      ans.push_back(instruments[i].second);
      k -= instruments[i].first;
    } else {
      break;
    }
  }
  cout << ans.size() << "
";
  for (int i = 0; i < ans.size(); i++) {
    cout << ans[i] << " ";
  }
  cout << "
";
 
  return 0;
}