#include<bits/stdc++.h>
using namespace std;
int N = 1e9 + 7;
int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n; 
        long long  mod = 1; 
        for(int i = 1; i <= n; i++){
            mod = ( 1ll * mod * i) % N;
        }
        cout << mod << '\n';
    }
    return 0;
}