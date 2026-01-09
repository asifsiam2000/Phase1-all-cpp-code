#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        multiset<int> m;
        for(int i = 1; i <= n; i++){
            int x; cin >> x;
            auto it = m.upper_bound(x);
            if(it != m.end()){
                m.erase(it);
                m.insert(x);
            }
            else {
                m.insert(x);
            }
        }
        cout << m.size() << '\n';
    return 0;
}