#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            long long  a =floor( n / 2 );
            long long  b = n - a;
            long long  ans = a * b * 2;
            cout << ans << '\n';
        }
    return 0;
}