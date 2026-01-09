#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        vector<int> v;
        int n; cin >> n;
        for(int i = 1; i <= n; i++){
            int a; cin >> a;
            v.push_back(a);
        }
        int x; cin >> x;
        x = x - 1;
        v.erase(v.begin() + x);
        int a , b; cin >> a >> b;
        a = a - 1;
        b = b - 1;
        v.erase(v.begin() + a , v.begin() + b);
        cout << v.size() << '\n';
        for(auto p: v){
            cout << p << ' ';
        }
    return 0;
}