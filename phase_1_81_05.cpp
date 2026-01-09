#include<bits/stdc++.h>
using namespace std;

int32_t main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  int n; cin >> n;
  int a[n];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (int mask = 0; mask < (1 << n); mask++) {
    int rotation = 0;
    cout << mask << '\n';
    for (int i = 0; i < n; i++) {
      if (mask >> i & 1) {
        rotation += a[i];
      }
      else {
        rotation -= a[i];
      }
      rotation %= 360;
      rotation = (rotation + 360) % 360;
    }
    if (rotation == 0) {
      cout << "YES\n";
      return 0;
    }
  }
  cout << "NO\n";
  return 0;
}