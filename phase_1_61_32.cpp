#include<bits/stdc++.h>
using namespace std;
void solve(int n){
    if(n == 0) return;
    cout << n << '\n';
    solve(n - 1);
    cout << char('A' + n - 1) << '\n';
    solve(n - 1);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        solve(n);
    return 0;
}