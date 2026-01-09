#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    set<int> s;
        int q; cin >> q;
        while(q--){
            int y , x; cin >> y >> x;
            if(y == 1){
                s.insert(x);
            }
            else if(y == 2){
                s.insert(x);
                s.erase(x);
            }
            else {
               
                if(s.find(x) != s.end()){
                    cout << "Yes" << '\n';
                }
                else {
                    cout << "No" << '\n';
                }
            }
        }
    return 0;
}