#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        int q; cin >> q; 
        while(q--){
            int l , r; cin >> l >> r;
            int sum = 0;
            for(int i = l; i<= r; i++){
                sum += arr[i];
            }
            cout << sum << '\n';
        }
    return 0;
}