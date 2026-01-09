#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const ll N = 1e12 + 9;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // clock_t st = clock();
       ll n; cin >> n;
       ll cnt = 0;
       for(int i = 1; 1ll * i * i <= n; i++){
        if(n % i == 0){
            cnt++;
            if(i != (n / i)){
                cnt++;
            }
        }
       } 
       if(cnt == 2) cout << "Yes" << '\n';
       else cout << "No" << '\n';
    //    clock_t en = clock();
    //    cout << 1.0 * (en - st) / CLOCKS_PER_SEC << '\n';
    return 0;
 }