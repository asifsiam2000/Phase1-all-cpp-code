#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , q; cin >> n >> q;
        int arr[n];
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        while(q--){
            int a; cin >> a;
            int l = 1 , r = n , ans =  n + 1;
            while(l <= r){
                int mid = l + (r - l) / 2;
                if(arr[mid] >= a){
                    ans = mid;
                    r = mid - 1;
                }
                else {
                    l = mid + 1;
                }
            }
            cout << ans << '\n';
        }
    return 0;
}