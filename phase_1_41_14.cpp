#include<bits/stdc++.h>
using namespace std;
const int N = 1e6;
int arr[N];
int suffix_sum[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , q; cin >> n >> q;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        for(int i = 1; i <= n; i++){
            suffix_sum[i] = suffix_sum[i -1] ^ arr[i];
        }
        while(q--){
            int l , r; cin >> l >> r;
            int answer = suffix_sum[r] ^ suffix_sum[l - 1];
            cout << answer << '\n';
        }
    return 0;
}