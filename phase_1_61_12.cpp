#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N] , n , k;
bool ok(long long x){
    for(int i = 1; i <= n; i++){
        if(arr[i] > x){
            return false;
        }
    }
  long long  current_sum = arr[1];
  int cnt = 1;
  for(int i = 2; i <= n; i++){
    if(current_sum + arr[i] <= x){
        current_sum += 1ll * arr[i];
    }
    else{
        current_sum = arr[i];
        cnt++;
    }
  }
  return cnt <= k;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        long long l = 1 , r = 1e14 , ans = 0;
        while(l <= r){
            long long mid = (l + r) / 2;
            if(ok(mid)){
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