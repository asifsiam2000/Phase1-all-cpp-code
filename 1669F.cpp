#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            int arr[n + 1];
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            int sum_l = 0 , sum_r = 0 , ans = 0;
            int l = 1 , r = n;
            while(l < r){
                if(arr[l] + sum_l == arr[r] + sum_r){
                    sum_l += arr[l];
                    l++;
                    sum_r += arr[r];
                    ans = n - r + l;
                    r--;
                }
                else if(arr[l] + sum_l < arr[r] + sum_r){
                    sum_l += arr[l];
                    l++;
                }
                else{
                    sum_r += arr[r];
                    r--;
                }
            }
            cout << ans << '\n';
        }
    return 0;
}