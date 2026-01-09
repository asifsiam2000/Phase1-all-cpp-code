#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        map<pair<int , int> , string> m;
        int n; cin >> n;
        for(int i = 1; i <= n; i++){
          int a , b; string s;
          cin >> a >> b >> s;
          m[make_pair(a , b)] = s;
        }
        int t; cin >> t;
        while(t--){
            int code1 , code2; cin >> code1 >> code2;
            pair<int , int > p({code1 , code2});
            cout << m[p] << '\n';
        }
    return 0;
}