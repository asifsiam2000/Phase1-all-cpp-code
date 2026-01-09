#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N] , prifix_sum[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n , m; cin >> n >> m;
            while(m--){
                int l , r; cin >> l >> r;
                int q; cin >> q;
                while(q--){
                    int x; cin >> x;
                    arr[x] = 1;
                    for(int i = 1; i <= n; i++){
                        prifix_sum[i] = arr[i] + prifix_sum[i - 1];
                    }
                    int count_1 = prifix_sum[r] - prifix_sum[l];
                    int count_0 = (r - l + 1) - count_1;
                    if(count_1 > count_0){
                        cout << m << '\n';
                        break;
                    }
                    else if(count_0 > count_1){
                        continue;
                    }
                    else {
                        cout << -1 << '\n';
                    }
                }
            }
        }
    return 0;
}