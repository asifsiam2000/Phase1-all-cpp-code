#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        long long ans = 0;
        for(long long i = 1; i <= n; i++){
            long long  sum = pow(2 , i);
            ans += sum;
        }
        cout << ans << '\n';
    return 0;
}