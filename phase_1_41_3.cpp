#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N];
long long suffix_sum[N];
long long suffix_sum_sort[N];
void suffix_sum_arr_sort(int arr[] , int n){
    for(int i = 1; i <= n; i++){
        suffix_sum_sort[i] = suffix_sum_sort[i - 1] + arr[i];
    }
}
void suffix_sum_arr(int arr[] , int n){
    for(int i = 1; i <= n; i++){
        suffix_sum[i] = suffix_sum[i - 1] + arr[i];
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        suffix_sum_arr(arr , n + 1 );
        sort(arr , arr + n + 1);
        suffix_sum_arr_sort(arr , n + 1);
        int q; cin >> q;
        while(q--){
            int t , l , r; cin >> t >> l >> r;
            long long  ans;
            if(t == 1){ 
                ans = suffix_sum[r] - suffix_sum[l - 1];
            }
            else {
                ans = suffix_sum_sort[r] - suffix_sum_sort[l - 1];
            }
            cout << ans << '\n';
        }
        return 0;
}