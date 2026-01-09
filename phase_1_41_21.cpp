#include<bits/stdc++.h>
using namespace std;
const int N = 1e6 + 9;
int arr[N];
long long suffix_sum[N];
long long mod = 1e9 + 7;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n; 
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        for(int i = n; i >= 1; i--){
            suffix_sum[i] = (suffix_sum[i + 1])+ (arr[i]); 
            suffix_sum[i] %= mod;
        }
        int ans = 0;
        long long   sum = 0;
        for(int i = 1; i < n; i++){
            sum = (arr[i]) * (suffix_sum[i + 1]);
            sum %= mod;
            ans += sum;
            ans %= mod;
        }
        cout << ans << '\n';
    return 0;
}