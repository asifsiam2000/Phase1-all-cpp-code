#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N] , n;
int prifix_sum[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        for(int i = 1; i <= n; i++){
            prifix_sum[i] += arr[i] + prifix_sum[i - 1];
        }
        int q; cin >> q;
        while(q--){
            int x; cin >> x;
            auto ans = lower_bound(prifix_sum + 1 , prifix_sum + n + 1 , x) - prifix_sum;
            cout << ans << '\n';
        }
    return 0;
}