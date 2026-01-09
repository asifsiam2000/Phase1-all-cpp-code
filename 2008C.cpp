#include<bits/stdc++.h>
using namespace std;
int l , r;
const int MAX = 1e5;
bool f(int x){
    return (( 1ll * x * (x - 1) / 2) + l) <= r;
}
int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            cin >> l >> r;
            int ans = 0 , index_l = 1 , index_r = MAX;
            while(index_l <= index_r){
                int mid = index_l + (index_r - index_l) / 2;
                if(f(mid)){
                    ans = mid;
                    index_l = mid + 1;
                }
                else {
                    index_r = mid - 1;
                }
            }
            cout << ans << '\n';
        }
    return 0;
}