#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 9;
int d[N] , pre[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            int arr[n + 1];
            int ans = 0;
            ans = max(ans , n);
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            int max_element = 0;
            for(int i = 1; i <= n; i++){
                max_element = max(arr[i] , max_element);
            }
            if(max_element != n) {
                cout << "NO\n";
                continue;
            }
            for(int i = 1; i <= n; i++){
                d[1]++;
                d[arr[i] + 1]--;
            }
            for(int i = 1; i <= n; i++){
                pre[i] = pre[i - 1] + d[i];
            }
            bool flag = true;
            for(int i = 1; i <= n; i++){
                if(pre[i] != arr[i]){
                    flag = false;
                    break;
                }
            }
            for(int i = 1; i <= 2e5; i++){
                pre[i] = 0;
                d[i] = 0;
            }
            if(flag) cout << "YES\n";
            else cout << "NO\n";
        }
    return 0;
}