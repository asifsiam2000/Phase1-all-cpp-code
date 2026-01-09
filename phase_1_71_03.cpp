#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N = 1e5 +9;
int arr[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; ll s; cin >> n >> s;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        ll sum = 0; int r = 1 , ans = 0;
        for(int l = 1; l <= n; l++){
            while(r <= n && sum + arr[r] <= s){
                sum += arr[r];
                r++;
            }
            ans = max(ans , r - l);
            sum -= arr[l];
        }
        cout << ans << '\n';
    return 0;
}