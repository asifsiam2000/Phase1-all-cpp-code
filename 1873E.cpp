#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n , x; cin >> n >> x;
            int arr[n + 1];
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            sort(arr + 1 , arr + n + 1);

            // using lamda function 
            auto f = [&] (int h){
                long long cnt = 0;
                for(int i = 1; i <= n ;i++){
                    if(arr[i] <= h){
                        cnt += h - arr[i];
                    }
                    else{
                        break;
                    }
                }
                return cnt <= x;
            };
            int l = 1 , r = 2e9 + 9 , ans = 0;
            while(l <= r){
                int mid = l + (r - l) / 2;
                if(f(mid)){
                    ans = mid;
                    l = mid + 1;
                }
                else{
                    r = mid - 1;
                }
            }
            cout << ans << '\n';
        }
    return 0;
}