#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const ll N = 1e14;
int n , h , w;
bool f(ll x){
    ll a = x / w;
    ll b = x / h;
    if(b == 0) return false;
    return a >= (double) (n / b);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> w >> h >> n;
        ll l = 1 , r = N , ans = 0;
        while(l <= r){
            ll mid = l + (r - l) / 2;
            if(f(mid)){
                ans = mid;
                r = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }
        cout << ans << '\n';
    return 0;
}