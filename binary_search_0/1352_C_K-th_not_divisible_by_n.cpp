#include<bits/stdc++.h>
using namespace std;
int n , k;
bool f(int x){
    int y = x - (x / n);
    // cout << "value of Y = " << y << '\n';
    return y >= k;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
      int t; cin >> t;
      while(t--){
        cin >> n >> k;
      int l = 1 , r = 2e9 , ans = 0;
      while(l <= r){
        int mid = l + (r - l) / 2;
        // cout << "mid = " << mid << '\n';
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