#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n , q; cin >> n >> q;
            vector<int > v(n + 1) , pre(n + 1);
            for(int i = 1; i <= n; i++){
                int a; cin >> a;
                v.push_back(a);
            }
            sort(v.rbegin() , v.rend());
            pre[0] = 0;
            for(int i = 1; i <= n; i++){
                pre[i] = pre[i - 1] + v[i - 1];
            }
            while(q--){
                int x; cin >> x;
                auto it = lower_bound(pre.begin() , pre.end() , x);
                if(it != pre.end()){
                    cout << it - pre.begin() << '\n';
                }
                else{
                    cout << -1 << '\n';
                }
            }
        }
    return 0;
}