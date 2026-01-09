#include<bits/stdc++.h>
using namespace std;
const int N = 1e6 + 9;
int prifix_sum[N];
int mod = 1e9 + 3;
int f(int n){
    int ans = ( 1ll *n * (n + 1) / 2) % mod;
    return (1ll * ans * ans) % mod;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        for(int i = 1; i <= N; i++){
                prifix_sum[i] = prifix_sum[i - 1] + f(i);
                prifix_sum[i] %= mod;
            }
        while(t--){
            int n; cin >> n;
            cout << prifix_sum[n] << '\n';
        }
    return 0;
}