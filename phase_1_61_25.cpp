#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N] , n;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        sort(arr + 1 , arr + n + 1); 
        int q; cin >> q;
        while(q--){
            int spent_money; cin >> spent_money;
            int l = 1 , r = n , ans = 0;
            while(l <= r){
                int mid = l + (r - l) / 2;
                if(arr[mid] <= spent_money){
                    ans = mid;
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