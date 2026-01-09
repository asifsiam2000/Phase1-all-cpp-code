#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            string s; cin >> s;
            vector<int> v;
            v.push_back(0);
            for(int i = 0; i < (int) s.size(); i++){
                if(s[i] == 'R'){
                    v.push_back(i + 1);
                }
            }
            v.push_back((int) s.size() + 1);
            int ans = 0;
            for(int i = 0; i < (int) v.size() - 1; i++){
                ans = max(ans , v[i + 1] - v[i]);
            }
            cout << ans << '\n';
        }
    return 0;
}