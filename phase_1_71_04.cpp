#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N = 1e5 +9 , MAX = 1e9 + 9;
int arr[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; ll s; cin >> n >> s;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        ll sum_1 = 0;
        for(int i = 1; i <= n; i++){
            sum_1 += arr[i];
        }
        if(sum_1 < s){
            cout << -1 << '\n';
            return 0;
        }
        ll sum = 0; int r = 1 , ans = MAX;
        for(int l = 1; l <= n; l++){
            while(r <= n + 1){
                if(sum >= s){
                    ans = min(ans , r - l);
                    // cout << "ans " << ans << '\n';
                    sum -= arr[l];
                    break;
                }
                else{
                    sum += arr[r];
                    r++;
                }
            }
            
        }
         cout << ans << '\n';
    return 0;
}