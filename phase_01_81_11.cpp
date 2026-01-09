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
            long long ans = 0;
            for(int i = 1; i <= n; i++){
                ans |= arr[i];
            }
            cout << ans << '\n';
        }
    return 0;
}