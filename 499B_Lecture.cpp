#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , t; cin >> n >> t;
        vector<pair<string , string >> v;
        cin.ignore();
        for(int i = 0; i < t; i++){
            string a , b; cin >> a >> b;
            v.push_back(make_pair(a , b));
        }
        string ans = "";
        cin.ignore();
        string s[n];
        for(int i = 0; i < n; i++){
            cin >> s[i];
        }
        bool first_word = true;
        for(int i = 0; i < n; i++){
            for(auto x: v){
                if(s[i] == x.first){
                    int size1 = x.first.size(), size2 = x.second.size();
                       if(size1 == size2){
                          if(i == n - 1){
                            ans += x.first;
                          }
                          else {
                            ans += x.first;
                            ans += ' ';
                          }
                       }
                       else if(size1 > size2){
                          if(i == n - 1){
                            ans += x.second;
                          }
                          else {
                            ans += x.second;
                            ans += ' ';
                          }
                       }
                       else {
                       if(i == n - 1){
                        ans += x.first;
                       }
                       else{
                        ans += x.first;
                        ans += ' ';
                       }
                       }
                }
            }
        }
        cout << ans << '\n';
    return 0;
}