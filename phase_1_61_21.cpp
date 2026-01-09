#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N = 1e5 + 9;
const int MAX_LIMIT = 1e9;
int arr[N] , n , h;
bool ok(int x){
    ll time = 0;
    for(int i = 1; i <= n; i++){
            time += (arr[i] + x - 1) / x;
    }
    return time <= h;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            cin >> n >> h;
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            int  l = 1 , r = MAX_LIMIT , ans = 0;
            while(l <= r){
                 int mid = l + (r - l) / 2;
                if(ok(mid)){
                    ans = mid;
                    r = mid - 1;
                }
                else{
                    l = mid + 1;
                }
            }
            cout << ans << '\n';
        }
    return 0;
}