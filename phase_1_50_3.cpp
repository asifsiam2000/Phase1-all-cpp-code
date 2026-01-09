#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        vector<string> v;
        int n; cin >> n; 
        for(int i = 1; i <= n; i++){
            string s; cin >> s;
            v.push_back(s);
        }
        cout << "output" << '\n';
        sort(v.begin() , v.end());
        for(auto x : v){
            cout << x << '\n';
        }
    return 0;
}