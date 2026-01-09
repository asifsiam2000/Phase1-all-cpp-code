#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin >> t;
    while(t--){
        int a , b; cin >> a >>b;
        int gcd = __gcd(a , b);
        int lcm = 1ll * a * b / gcd;
        if(gcd == a && lcm == b) cout << a << " " << b << '\n';
        else cout << -1 << '\n';
    }
    return 0;
}