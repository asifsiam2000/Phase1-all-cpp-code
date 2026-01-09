#include<bits/stdc++.h>
using namespace std;
const int MAX = 1e9;
const int N = 1e9 + 9;
int n , k; 
bool f(int x){
    int possibel_x = k / x;
    if(k % x != 0){
        possibel_x++;
    }
    return possibel_x <= n;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            cin >> n >> k;
            if(n > k){
                if(n % k == 0) cout << 1 << '\n';
                else cout << 2 << '\n';
                continue;
            }
            int l = 1 , r = MAX , ans = 0;
            while(l <= r){
                int mid = l + (r - l) / 2;
                if(f(mid)){
                      ans = mid;
                      r = mid - 1;
                }
                else {
                    l = mid + 1;
                }
            }
            cout << ans << '\n';
        }
    return 0;
}