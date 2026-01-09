#include<bits/stdc++.h>
using namespace std;

const int N = 2e5 + 9, mod = 998244353;

int fact[N];
void prec() { // O(n)
  fact[0] = 1;
  for (int i = 1; i < N; i++) {
    fact[i] = 1LL * fact[i - 1] * i % mod;
  }
}
void solve(){
    string s; cin >> s;
    int answer = 1;
    int sum = 0;
    for(int l = 0 , r = 1; l < (int) s.size();){
        int cnt = 0;
        while(s[l] == s[r]){
            cnt++;
            r++;
        }
        sum += cnt;
        answer = (1ll * answer * cnt) % mod;
        l = r;
        r++;
    }
    cout << sum << '\n';
}
int32_t main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  prec();
  int test; cin >> test;
  while(test--){
    solve();
  }
}
