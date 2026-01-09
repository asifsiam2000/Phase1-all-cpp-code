#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    clock_t st = clock();
        int n = 1e9;
        long long ans = 0;
        for(int i = 1; i <= n; i++){
            ans += 1ll * i * (n - i);
        }
        cout << ans << '\n';
        clock_t en = clock();
        cout << 1.0 * (en - st) / CLOCKS_PER_SEC << '\n';
    return 0;
}