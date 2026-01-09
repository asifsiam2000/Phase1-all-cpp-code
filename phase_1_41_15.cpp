#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n , k; cin >> n >> k;
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            int ans = INT_MAX;
            int counter = 0;
            for(int i = 1; i <= n; i++){
                ans &= arr[i];
                if(ans < k && ans != 0){
                    counter = 1;
                    break;
                } 
            }
            if(counter) cout << "YES" << '\n';
            else cout << "NO" << '\n';
        }
    return 0;
}