#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin >> t;
    while(t--){
        long long n; cin >> n;
        long long  a;
        bool flag = false;
        for(a = 3; a < n; a = a + 2 ){
            if(n % a == 0){
                flag = true;
                break;
            }
            else {
                continue;
            }
        }
        if(flag) cout << "YES" << '\n';
        else cout << "NO" << '\n';
    }
    return 0;
}