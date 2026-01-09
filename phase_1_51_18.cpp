#include<bits/stdc++.h>
using namespace std;

int32_t main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  string s;
  set<string> se;
  while (cin >> s) {
    string word = "";
    int n = s.size();
    for (int i = 0; i < n; i++) {
      if (isalpha(s[i])) {
        word += tolower(s[i]);
      }
      else {
        if (!word.empty()) {
          se.insert(word);
        }
        word = "";
      }
    }
    if (!word.empty()) {
      se.insert(word);
    }
  }
  for (auto s: se) {
    cout << s << '\n';
  }
  return 0;
}