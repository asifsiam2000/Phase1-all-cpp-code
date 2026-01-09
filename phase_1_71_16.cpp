#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int l[N] , r[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , q; cin >> n >> q;
        vector<int > v(n + 1 , 0);
        for(int i = 1; i <= n; i++){
            cin >> v[i];
        }
        sort(v.begin() , v.end());
        for(int i = 1; i <= q; i++){
            cin >> l[i] >> r[i];
        }
        int max_l = 0 , max_r = 0;
        for(int i = 1; i <= q; i++){
            max_l = max(l[i] , max_l);
        }
        for(int i = 1; i <= q; i++){
            max_r = max(r[i] , max_r);
        }
        reverse(v.begin() + max_l , v.end());
        for(int i = 1; i <= n; i++){
            v[i] += v[i - 1];
        }
        int sum = 0;
        for(int i = 1; i <= q; i++){
            sum += v[r[i]] - v[l[i] - 1];
        }
        cout << sum << '\n';
    return 0;
}