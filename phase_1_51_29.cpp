#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            set<int> s;
            for(int i = 1; i <= n; i++){
                int a; cin >> a;
                s.insert(a);
                cout << s.size() << ' ';
            }
            cout << '\n';
        }
    return 0;
}