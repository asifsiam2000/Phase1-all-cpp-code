#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 20;
int v[N];
void f(int n){
    if(n == 0) return;
    int k = 1;
    int i = 0;
    int max_value;
    while(k <= n){
        if(k <= n){
            max_value = k;
        }
        k = 1 << i;
        i++;
    }
    int max_index = log2(max_value);
    for(int i = 0; i <= max_index; i++){
        if(i == max_index) v[i] += (n - (max_value - 1));
        else v[i] += max_value / 2;
    }
    f(n - max_value);
}
void solve(){
    int l , r; cin >> l >> r;
    f(r);
    for(int i = 0; i < 20; i++) cout << v[i] << ' ';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int test; cin >> test;
        while(test--){
            solve();
        }
    return 0;
}