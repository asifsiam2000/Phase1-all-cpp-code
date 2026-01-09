#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n , k; cin >> n >> k;
            int ans = 1; 
            while(k--){
                ans = (1ll * ans * n) % mod;
            }
            cout << ans << '\n';
        }
    return 0;
}