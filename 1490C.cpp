#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 1e12;
set<ll> s;
void solve(){
    for(int i = 1; 1ll * i * i * i <= N; i++){
        s.insert(1ll * i * i * i);
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        solve();
        while(t--){
            ll x; cin >> x;
            bool flag = false;
            for(int i = 1; 1ll * i * i * i <= x; i++){
                if(s.count(x - (1ll * i * i * i))){
                    flag = true;
                    break;
                }
            }
            if(flag) cout << "YES\n";
            else cout << "NO\n";
        }
    return 0;
}