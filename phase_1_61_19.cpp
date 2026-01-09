#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int iterator = 65; int i = 1;
        while(iterator--){
            int n , q; cin >> n >> q;
            if(n == 0 && q == 0){
                break;
            }
            int arr[n + 1];
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            sort(arr + 1 , arr + n + 1);
            cout << "CASE# " << i << ":" << '\n';
            i++;
            while(q--){
                int found; cin >> found;
                bool flag = false;
                
                int l = 1 , r = n , ans = 0;
                while(l <= r){
                    int mid = (l + r) / 2;
                    if(arr[mid] == found){
                        ans = mid;
                        r = mid - 1;
                    }
                    else if(found > arr[mid]){
                        l = mid + 1;
                    }
                    else {
                        r = mid - 1;
                    }
                }
                if(ans){
                  cout << found << " found at " << ans << '\n';
                }
                else {
                    cout << found << " not found" << '\n';
                }
            }
        }
        
    return 0;
}