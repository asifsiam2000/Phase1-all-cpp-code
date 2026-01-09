#include<bits/stdc++.h>
using namespace std;
const int N = 4e5 + 9;
int n , k , arr[N];
bool f(int x){
    int cat_position = 0;
    bool flag = false;
    for(int i = k; i >= k - x + 1; i--){
        // cout << "cat_position = " << cat_position << '\n';
        if(cat_position >= arr[k - x + 1]){
            return false;
        }
        cat_position += n - arr[i];
    }
    return true;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            cin >> n >> k;
            for(int i = 1; i <= k; i++){
                cin >> arr[i];
            }
            sort(arr + 1 , arr + k + 1);
            int l = 1 , r = k , ans = 0;
            while(l <= r){
                int mid = l + (r - l) / 2;
                // cout << "mid = " << mid << '\n';
                if(f(mid)){
                    ans = mid;
                    // cout << "ans = " << ans << '\n';
                    l = mid + 1;
                }
                else {
                    r = mid - 1;
                }
            }
            cout << ans << '\n';
        }
    return 0;
}