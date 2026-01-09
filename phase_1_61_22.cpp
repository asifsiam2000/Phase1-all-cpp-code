#include<bits/stdc++.h>
using namespace std;
const int MAX_LIMIT = 1e9; 
const int N = 1e5;
int n , student , arr[N];
bool ok(int candies){
    long long  cnt = 0;
    for(int i = 1; i <= n; i++){
        // if(arr[i] >= candies){
        //     cnt++;
        // }
        cnt += arr[i] / candies;
    }
    return cnt >= student;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            cin >> n >> student;
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            // sort(arr + 1 , arr + n + 1);
            int l = 1 , r = MAX_LIMIT , ans = 0;
            while(l <= r){
                int mid = l + (r - l) / 2;
                if(ok(mid)){
                    ans = mid;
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