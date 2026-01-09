#include<bits/stdc++.h>
using namespace std;

#define ll long long

ll get_sum(ll n) { // 1 + 2 + ... + n
  return n * (n + 1) / 2;
}
ll get_range_sum(ll l, ll r) { // l + (l + 1) + ... + r
  return get_sum(r) - get_sum(l - 1);
}
int k; ll x;
bool ok(int i) {
  ll sum = 0;
  if (i <= k) {
    sum = get_range_sum(1, i);
  }
  else {
    sum = get_range_sum(1, k) + get_range_sum(k - (i - k), k - 1);
  }
  return sum >= x;
}
int32_t main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  int t; cin >> t;
  while (t--) {
    cin >> k >> x;
    int l = 1, r = 2 * k - 1, ans = 2 * k - 1;
    while (l <= r) {
      int mid = l + (r - l) / 2;
      if (ok(mid)) {
        ans = mid;
        r = mid - 1;
      }
      else {
        l = mid + 1;
      }
    }
    cout << ans << '\n';
  }
  return 0;
}