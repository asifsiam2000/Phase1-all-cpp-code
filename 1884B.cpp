#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            string s; cin >> s;
            int arr[n + 1];
            for(int i = 0; i < n; i++){
                arr[i + 1] = s[i] - '0';
            }
            int cnt_0 = 0;
            for(int i = 1; i <= n; i++){
                if(arr[i] == 0){
                    cnt_0++;
                }
            }
            int r = n;
            long long ans = 0;
            
            for(int l = n; l >= n -  cnt_0  + 1; l--){
                int cnt = 0;
                while(r >= 1){
                    if(arr[r] == 0){
                        break;
                    }
                    else{
                        r--;
                    }
                }
                ans += l - r;
                cout << ans << ' ';
                r--;
            }
            for(int i =  1; i <= n - cnt_0; i++){
                cout << -1 << ' ';
            }
            cout << '\n';
        }
    return 0;
}