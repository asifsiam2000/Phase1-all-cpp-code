#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 +1;
vector<int> v(N) , ans(N);
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k , q; cin >> n >> k >> q;
        while(n--){
           int optimal_l , optimal_r; cin >> optimal_l >> optimal_r;
           v[optimal_l]++;
           v[optimal_r + 1]--;
        }
        for(int i = 1; i <= N; i++){
            v[i] += v[i - 1];
        }
        for(int i = 1; i < N; i++){
           if(v[i] >= k){
            ans[i] = 1;
           }
           else {
            ans[i] = 0;
           }
        }
        for(int i = 1; i <= N; i++){
            ans[i] = ans[i - 1] + ans[i];
        }
        while(q--){
            int l , r; cin >> l >> r;
            int cnt = ans[r] - ans[l - 1];
            cout << cnt << '\n';
        }
    return 0;
}