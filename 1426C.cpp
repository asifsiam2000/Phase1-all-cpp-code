#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            int ans = INT_MAX;
            for(int x = 1; 1ll * x * x <= n; x++){
                ans = min(ans , ((x - 1) + ((n- x) + x - 1) / x));
            }
            cout << ans << '\n';
        }
    return 0;
}