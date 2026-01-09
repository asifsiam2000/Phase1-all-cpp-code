#include<bits/stdc++.h>
using namespace std;
bool f(long long n){
    if(n == 1) return true;
    if(n % 10 == 0){
        if(f(n / 10)){
            cout << n << '\n';
            return true;
        }
    }
    if(n % 20 == 0){
        if(f(n / 20)){
            return true;
        }
    }
    return false;
}
int main(){
    int t; cin >> t;
    while(t--){
        long long n; cin >> n;
        if(f(n)){
            cout << "YES" << '\n';
        }
        else {
            cout << "NO" << '\n';
        }
    }
    return 0;
}