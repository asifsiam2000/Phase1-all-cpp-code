#include<bits/stdc++.h>
using namespace std;
#define ll long long

int32_t main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  
   int t; cin >> t;
   while(t--) {
    ll n; cin >> n;
    vector<ll> v(n);
    for(int i = 0; i < n; ++i) cin >> v[i];
    int k = *min_element(v.begin() , v.end());
    
    int cnt = count(v.begin(), v.end(), k);
    // cout << cnt << '\n';
    if(cnt > 1) {
        cout << "Yes" << endl;
        continue;
    }
        ll gcd = 0;
       ll mn = *min_element(v.begin(), v.end());
        for(int i = 0; i < n; ++i) {
            if(v[i] % mn == 0 and v[i] != mn) {
                gcd = __gcd(v[i], gcd);
            }
        }
        if(gcd == mn) {
            cout << "Yes" << endl;
        }
        else {
            cout << "No" << endl;
        }
    
   }
}