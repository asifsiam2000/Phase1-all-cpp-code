#include<bits/stdc++.h>
using namespace std;
const int limit = 2e9;
int n , k;
bool ok(int x){
    return x - (x / n) >= k;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            cin >> n >> k;
            int l = 1 , r = limit , ans = 0;
            while(l <= r){
                int mid = l + (r - l) / 2;
                if(ok(mid)){
                    ans = mid;
                    r = mid - 1;
                }
                else{
                    l = mid + 1;
                }
            }
            cout << ans << '\n';
        }
    return 0;
}