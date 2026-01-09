#include<bits/stdc++.h>
using namespace std;
int main(){
    int a , b; cin >> a >> b;
    int gcd = __gcd(a , b);
    long long  lcm = 1ll * a * b / gcd;
    cout << lcm << '\n';
    return 0;
}