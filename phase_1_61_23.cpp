#include<bits/stdc++.h>
using namespace std;
const int N = 1e6 + 9;
int G[N];
int f(int n){
    int product = 1;
    while(n > 0){
        int r = n % 10;
        if(r != 0) product *= r;
        n = n / 10;
    }
    return product;
}
int g(int n){
    if(n < 10) return n;
    else{
        return g(f(n));
    }
}
vector<int> v[10];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        for(int i = 1; i < N ; i++){
            G[i] = g(i);
            v[G[i]].push_back(i);
        }
        int q; cin >> q;
        while(q--){
            int l , r , k; cin >> l >> r >> k;
            int ans = 0;
            ans = upper_bound(v[k].begin() , v[k].end() , r) - lower_bound(v[k].begin() , v[k].end() , l);
            cout << ans << '\n';
        }
    return 0;
}