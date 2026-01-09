#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        vector<string> v;
        while(t--){
            string s; cin >> s;
            if(find(v.begin() , v.end() , s)  == v.end()){
              cout << "NO" << '\n';
              v.push_back(s);
            }
            else {
                cout << "YES" << '\n';
                v.push_back(s);
            }
        }
    return 0;
}