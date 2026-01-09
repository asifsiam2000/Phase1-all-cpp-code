#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {

   int n; cin >> n;
   int a[n + 1], b[n + 1];
   for(int i = 1; i <= n; ++i) cin >> a[i];
   for(int i = 1; i <= n; ++i) cin >> b[i];
   int l = 1, r = n;
   for(int i = 1; i <= n; ++i) {
    if(a[i] != b[i]) {
        l = i;
        break;
   }
}

   for(int i = n; i >= 1; --i) {
    if(a[i] != b[i]) {
        r = i;
        break;
   }
}

   for(int i = l - 1; i >= 1; --i) {
    if(b[i] <= b[i + 1]) l = i;
    else break;
   }

   for(int i = r + 1; i <= n; ++i) {
    if(b[i] >= b[i - 1]) r = i;
    else break;
   }
   
   cout << l << ' ' << r << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--) solve();

    return 0;
}