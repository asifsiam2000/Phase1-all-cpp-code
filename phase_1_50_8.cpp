#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , m; cin >> n >> m;
        multiset<int> s;
        for(int i = 1; i <= n; i++){
            int a; cin >> a;
            s.insert(a);
        }
        for(int i = 1; i <= m; i++){
            int a; cin >> a;
            auto it = s.find(a);
            if(it != s.end()){
               s.erase(it);
            }
        }
        cout << s.size() << '\n';
    return 0;
}