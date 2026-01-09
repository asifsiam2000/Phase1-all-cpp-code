#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N = 2e5 + 9;
int arr[N] , n , k;
bool f(ll x){
  for(int i = 1; i <= n; i++){
    if(arr[i] > x) return false;
  }
  int min_subarray_count = 1;
  ll current_sum = arr[1];
  for(int i = 2; i <= n; i++){
    if(current_sum + arr[i] <= x){
      current_sum += arr[i];
    }
    else {
      current_sum = arr[i];
      min_subarray_count++;
    }
  }
  return min_subarray_count <= k;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n >> k; 
    for(int i = 1; i <= n; i++){
      cin >> arr[i];
    }
    ll l = 1 , r = 2e14 , ans = 0;
    while(l <= r){
      ll mid = (l + r) / 2;
      if(f(mid)){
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