#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N = 2e9 + 9;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; ll c; cin >> n >> c;
            int arr[n +1];
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }

            // using lamda function 
            auto f = [&] (int x){
                x = x * 2;
                ll sum = 0;
                for(int i = 1; i <= n ;i++){
                    ll total_length = (1ll * arr[i]) + x;
                    sum += (total_length * total_length);
                    if(sum > c){
                        return false;
                    }
                }
                return true;
            };
            int l = 1 , r = N , ans = 0;
            while(l <= r){
                int mid = l + (r - l) / 2;
                if(f(mid)){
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