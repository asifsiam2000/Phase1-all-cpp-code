#include<bits/stdc++.h>
using namespace std;
long long x_xor_function(long long x){
    long long ans = 0;
    while(x >= 0 && x % 4 !=  3){
        ans ^= x;
        x--;
    }
    return ans;
}
long long y_xor_function(long long y){
    long long ans = 0;
    while(y >= 0 && y % 4 !=  3){
        ans ^= y;
        y--;
    }
    return ans;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long x , y; cin >> x >> y;
    long long x_xor = x_xor_function(x - 1);
    long long y_xor = y_xor_function(y);
    long long ans = y_xor ^ x_xor;
    cout << ans << '\n';
    return 0;
}