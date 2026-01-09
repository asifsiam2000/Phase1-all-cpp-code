#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n; 
            int arr[n + 1];
            map<int , int> m;
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
                for(int k = 30; k >= 0; k--){
                    if((arr[i] >> k) & 1){
                        m[k + 1]++;
                        break;
                    }
                }
            }
            long long ans = 0;
            for(auto x: m){
                int value = x.second - 1;
                ans += (1ll * value * (value + 1) / 2);
                // cout << x.first << ' ' << x.second << '\n';
            }
            cout << ans << '\n';
        }
    return 0;
}