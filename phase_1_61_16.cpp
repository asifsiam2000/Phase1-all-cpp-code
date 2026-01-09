#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N] , n , c;
bool ok(int x){
    int position = arr[1];
    int cnt = 1;
    for(int i = 2; i <= n; i++){
        if(arr[i] - position >= x){
            cnt++;
            position = arr[i];
        }
    }
    return cnt >= c;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            cin >> n >> c;
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            sort(arr + 1 , arr + n + 1);
            int l = 0 , r = 1e9 , ans = 0;
            while(l <= r){
                int mid = l + (r - l) / 2;
                if(ok(mid)){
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