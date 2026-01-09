#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int mul = 1; 
        for(int i = 1; i <= n; i++){
            mul = (mul * i) % 10;
        }
        cout << mul << '\n';
    }
    return 0;
}