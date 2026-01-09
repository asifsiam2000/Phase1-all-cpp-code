#include<bits/stdc++.h>
using namespace std;
const int  N = 2e5 + 9;
const long long  MAX_LIMIT = 1e18;
int arr[N] , n , k;
bool ok(long long  time){
    long long  cnt = 0;
    // int length = upper_bound(arr + 1 , arr + n + 1 , time) - arr - 1;
    for(int i = 1; i <= n; i++){
        cnt += time / arr[i];
        if(cnt >= k){
            break;
        }
    }
    return cnt >= k;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        // sort(arr + 1 , arr + n + 1);
        long long  l = 1 , r = MAX_LIMIT , ans = 0;
        while(l <= r){
            long long  mid = l + (r - l) / 2;
            if(ok(mid)){
                ans = mid;
                r = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }
        cout << ans << '\n';
    return 0;
}