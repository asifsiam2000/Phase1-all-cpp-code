#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k; cin >> n >> k;
        string s; cin >> s;
        // string sort_str = sort(s.begin() , s.end());
        set<char> se;
        for(auto c: s){
            se.insert(c);
        }
        int small_char = *(se.begin());
        if(k <= n){
             for(int i = k - 1; i >= 0; i--){
            auto it = se.upper_bound(s[i]);
            if(it != se.end()){
                string ans; 
                ans.resize(k);
                ans[i] = s[*it];
                for(int j = 0; j < i; j++){
                    ans[j] = s[j];
                }
                for(int j = i + 1; j < k; j++){
                    ans[j] = small_char;
                }
                cout << ans << '\n';
                return 0;
            }
          }
        }
        else{
            string ans;
            ans.resize(k);
            for(int i = 0; i < n; i++){
                ans[i] = s[i];
            }
            for(int i = n ; i < k; i++){
                ans[i] = small_char;
            }
            cout << ans << '\n';
        }
    return 0;
}