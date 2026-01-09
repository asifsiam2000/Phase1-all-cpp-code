#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int a , b; cin >> a >> b;
            int even_a = a / 2;
            int odd_a = a - even_a;
            int even_b = b / 2;
            int odd_b = b - even_b;
            long long ans = ((even_a * even_b) * 2 + (odd_a * odd_b) * 2) / 2;
            cout << ans << '\n';
        }
    return 0;
}