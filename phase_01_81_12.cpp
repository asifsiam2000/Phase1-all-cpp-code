#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            int arr[n + 1];
            vector<int> cnt(30 , 0);
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
                for(int k = 0; k < 30; k++){
                    if((arr[i] >> k) & 1){
                        cnt[k]++;
                    }
                }
            }
            for(int i = 1; i <= n; i++){
                bool ok = true;
                for(int k = 0; k < 30; k++){
                    if(cnt[k] % i != 0){
                        ok = false;
                        break;
                    }
                }
                if(ok) cout << i << ' ';
            }
            cout << '\n';
        }
    return 0;
}