#include<bits/stdc++.h>
using namespace std;
const int a = 1e5 + 9;
int arr[a];
long long prifix_sum[a];
int main(){
    int n; cin  >> n;
    for(int i = 1; i <= n; i++){
        cin >> arr[i];
    }
    prifix_sum[0] = 0;
    for(int i = 1; i <= n; i++){
        prifix_sum[i] = prifix_sum[i - 1] + arr[i];
    }
    int q; cin >> q; 
    while(q--){
        int l , r; cin >> l >> r;
        int sum = prifix_sum[r] - prifix_sum[l - 1];
        cout << sum << '\n';
    }

    return 0;
}