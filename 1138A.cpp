#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int n , arr[N] , p[N];
bool f(int x){
    int sum_1 = 0 , sum_2 = 0;
    for(int i = 1; i <= n; i++){
        if(arr[i] != arr[i + 1]){
            if(arr[i] == 1){
                sum_1 = p[i] - p[i - x];
            }
            if(arr[i + 1] == 2){
                sum_2 = p[i + x] - p[i];
            }
            if(arr[i] == 2)
            {
                sum_2 = p[i] - p[i - x];
            }
            if(arr[i + 1] == 1){
                sum_1 = p[i + x] - p[i];
            }
            if(sum_1 == x && sum_2 == 2 * x) return true;
        }
    }
    return false;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
            p[i] = p[i - 1] + arr[i];
        }
        int l = 1 , r = 2 * n , ans = 0;
        while(l <= r){
            int mid = l + (r - l) / 2;
            // cout << "mid = " << mid << '\n';
            if(f(mid)){
                ans = mid * 2;
                l = mid + 1;
                // cout << "left = " << l << '\n';
            }
            else{
                r = mid - 1;
            }
        }
        cout << ans << '\n';
    return 0;
}