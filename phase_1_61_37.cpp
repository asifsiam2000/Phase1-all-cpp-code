#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 9;
int arr[N] , n , k;
bool ok(int x){
    long long sum = 0;
        for(int i = n / 2 + 1; i <= n; i++){
            if(arr[i] < x){
              sum += 1ll *  (x - arr[i]);
            }
            else {
                break;
            }
    }
    return sum >= k;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        sort(arr + 1 , arr + n + 1);
        int l = 0 , r = 2e9 , ans = -1;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(ok(mid)){
                ans = mid;
                r = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }
        cout << ans << '\n';
    
}