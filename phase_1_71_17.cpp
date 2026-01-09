#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int test_case; cin >> test_case;
        while(test_case--){
            int n , q; cin >> n >> q;
            int arr[n + 1];
            arr[0] = 0;
            for(int i = 1; i <= n; i++){
                arr[i] = 0;
            }
            map<int , int> m;
            while(q--){
                int l , r; cin >> l >> r;
                int val = r - l + 1;
                arr[l] += 1;
                arr[r + 1] -= 1;
                m[r + 1] += -val;
            }
            for(int i = 1; i <= n; i++){
                arr[i] += arr[i - 1];
            }
            for(int i = 1; i <= n; i++){
                arr[i] += arr[i - 1];
                arr[i] += m[i];
            }
            for(int i = 1; i <= n; i++){
                cout << arr[i] << ' ';
            }
            cout << '\n';
        }
    return 0;
}