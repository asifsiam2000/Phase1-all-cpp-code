#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , q; cin >> n >> q;
        int arr[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        // sort(arr , arr + n);
        while(q--){
            int a; cin >> a;
            int l = 0 , r = n , ans = 0;
            while(l <= r){
                int mid = (l + (r - l) / 2);
                if(arr[mid] <= a){
                    ans = mid ;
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