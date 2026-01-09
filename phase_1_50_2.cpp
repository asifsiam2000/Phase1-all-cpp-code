#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        vector<tuple<int , int , int , int , int >> v;
        int n; cin >> n;
        for(int i = 1; i <= n; i++){
            int a , b , c , d , e; cin >> a >> b >> c >> d >> e;
            v.push_back(make_tuple(a , b , c , d , e));
        }
        cout << "output" << '\n';
        sort(v.begin() , v.end());
        for(auto x : v){
            cout << get<0>(x) << ' ' << get<1>(x) << ' ' << get<2>(x) << ' ' << get<3>(x) << ' ' << get<4>(x) << '\n';

        }
    return 0;
}