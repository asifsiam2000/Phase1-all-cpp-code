#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 2e5 + 9 , mod = 1e9 + 7;

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);https:
        int t; cin >> t;
        while(t--){
            string p , s; cin >> p >> s;
            vector<int> a, b;
            int cnt = 0;
            if(s == p){
                cout << "YES\n";
            }
            for(int i = 0; i < s.size() - 1; i++){
                if(s[i] == s[i + 1]){
                    cnt++;
                }
                else{
                    cnt++;
                    a.push_back(cnt);
                    cnt = 0;
                }
            }
            cnt++;
            a.push_back(cnt);
            int ans = 0;
            for(int i = 0; i < p.size() - 1; i++){
                if(p[i] == p[i + 1]){
                    ans++;
                }
                else{
                    ans++;
                    b.push_back(ans);
                    ans = 0;
                }
            }
            ans++;
            b.push_back(ans);
            bool ok = true;
            if(a.size() != b.size()){
                cout << "NO\n";
            }
            else{    
                for(int  i = 0; i < a.size(); i++){
                    int x = b[i]; 
                    int y = a[i];
                    if(y < x and y > 2 * x){
                        ok = false;
                        break;
                    }
                }
                if(ok) cout << "YES\n";
                else cout << "NO\n";
            }    
        }
    return 0;
}