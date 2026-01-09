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
            int ans = 0;
            for(int k = 0; k < 30; k++){
                int zeros = 0;
                for(int i = 1; i <= n; i++){
                    if(!((arr[i] >> k) & 1)){
                        zeros++;
                    }
                }
                if(zeros == 0){
                    ans += (1 << k);
                }
            }
            cout << ans << '\n';
        }
    return 0;
}