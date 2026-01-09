#include<bits/stdc++.h>
using namespace std;
#define ll long long 
vector<ll > v;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    clock_t st = clock();
        ll n; int k; cin >> n >> k;
        for(int i = 1; 1ll * i * i <= n; i++){
            if(n % i == 0){
                v.push_back(i);
                if(i != (n / i)) {
                    v.push_back(n / i);
                }
            }
        }
        sort(v.begin() , v.end());
        k--;
        if(k >= v.size()) cout << - 1 << '\n';
        else cout << v[k] << '\n';
        clock_t en = clock();
        cout << 1.0 * (en -st) / CLOCKS_PER_SEC << '\n';
    return 0;
}