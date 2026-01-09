#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int x; cin >> x;
            int a , ans = 0;
            for(int i = 1; i < x; i++){
                int gcd = __gcd(i , x);
                ans = max(ans , gcd + i);
                
            }
            cout << ans << '\n';
        }
    return 0;
}