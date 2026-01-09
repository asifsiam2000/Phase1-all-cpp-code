#include<bits/stdc++.h>
using namespace std;
const int N = 1005;
string s[N];
int dist(string a , string b){
        int diff = 0;
        for(int i = 0; i < a.size(); i++){
            if(a[i] != b[i]){
                diff++;
            }
        }
        return diff;
    }
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k; cin >> n >> k;
        for(int i = 0; i < n; i++){
            cin >> s[i];
        }
        int ans = 0;
        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                if(dist(s[i] , s[j]) <= k){
                    ans++;
                }
            }
        }
        cout << ans << '\n';
    return 0;
}