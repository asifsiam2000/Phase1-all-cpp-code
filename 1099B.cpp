#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , m; cin >> n >> m;
        int arr[n + 1];
        int max_element = -1;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        for(int i = 1; i <= n; i++){
            max_element = max(arr[i] , max_element);
        }

        // using lamda function 
        auto f = [&] (int x){
            int ans = 0;
            for(int i = 1; i <= n; i++){
                ans += (x - arr[i]);
            }
            return ans >= m;
        };
        int l = max_element , r = max_element + m, ans = 0;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(f(mid)){
                ans = mid;
                r = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }
        cout << ans << " " << (max_element + m) << '\n';
    return 0;
}