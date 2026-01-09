#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        int arr[n + 1];
        for(int i = 1; i<= n; i++){
            cin >> arr[i];
        }
        for(int i = 1; i <= n; i++){
            int ans = 0;
            for(int j = 0; j <= n; j++){
                ans += (arr[i] ^ arr[j]);
            }
            cout << arr[i] << ' ';
            cout << ans << '\n';
        }
    return 0;
}