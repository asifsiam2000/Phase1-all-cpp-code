#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n , k; cin >> n >> k;
    vector<int> arr(n , 0) , d(n , 0);
    while(k--){
       int l , r , x; cin >> l >> r >> x;
       arr[l] += x;
       arr[r + 1] -= x;
    }
    for(int i = 1; i <= n; i++){
        arr[i] += arr[i - 1];
    }
    int q; cin >> q;
    while(q--){
        int index; cin >> index;
        cout << arr[index] << '\n';
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            solve();
        }
    return 0;
}