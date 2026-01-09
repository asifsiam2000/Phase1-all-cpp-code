#include<bits/stdc++.h>
long long   f(long long  n){
    if(n == 0) return 1;
    return n * f(n - 1);
}
using namespace std;
int main(){
    long long  n; cin >> n;
    cout << f(n) << '\n';
    return 0;
}