#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n , s , k; cin >> n >> s >> k;
            map<int , int > mp;
            for(int i = 1; i <= k; i++){
                int x; cin >> x;
                mp[x]++;
            }
            for(int i = 0; i <= k; i++){
                if( (!mp[s - i] && s - i >= 1) || (!mp[s + i] && s + i <= n) ){
                    cout << i << '\n';
                    break;
                }
            }
        }
    return 0;
}