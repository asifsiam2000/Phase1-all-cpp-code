#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin >> t;
    while(t--){
        int a , b; cin >> a >> b;
        int x = (a / b) + 1;
        if(a % b == 0) {
            cout << 0 << '\n';
        }
        else {
            cout << (x * b - a) << '\n';
        }   
    }
    return 0;
}