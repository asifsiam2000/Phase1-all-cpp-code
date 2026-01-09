#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            vector<pair<int , string>> v;
            cin.ignore();
            for(int i = 1; i <= n; i++){
                string s; getline(cin , s);
                int len = s.size();
                string birth = s.substr(len - 4);
                int year = stoi(birth);
                // cout << year << '\n';
                string name = s.substr(0 , len - 5);
                v.push_back(make_pair(year , name));
            }
            sort(v.rbegin() , v.rend());
            for(auto x: v){
                cout << x.second << '\n';
            }
        }
    return 0;
}