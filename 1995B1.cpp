#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; long long m;
            cin >> n >> m; int arr[n + 1];
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            sort(arr + 1 , arr + n + 1);
            int r = 1; long long sum = 0 , ans = 0;
            for(int l = 1; l <= n; l++){
                while(r <= n && sum + arr[r] <= m){
                    if(arr[r] - arr[l] > 1){
                        // r--;
                        break;
                    }
                    else {
                        sum += arr[r];
                        r++;
                    }
                }
                ans = max(sum , ans);
                sum -= arr[l];
            }
            cout << ans << '\n';
        }
    return 0;
}