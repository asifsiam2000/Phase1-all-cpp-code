#include<bits/stdc++.h>
using namespace std;
void print(map<string , int> m){
    for(auto x: m){
        cout << x.first << ' ' << x.second << '\n';
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        map<string , int> m;
        int q; cin >> q; 
        while(q--){
        int type; cin >> type;
        if(type == 1){
            string name;int marks;
            cin >> name >> marks;
            m[name] += marks;
          }
          else if(type == 2){
            string name; cin >> name;
            if(m.find(name) != m.end()){
                m.erase(m.find(name));
            }
          }
          else {
            string name; cin >> name;
            if(m.find(name) != m.end()){
                cout << m[name] << '\n';
            }
            else {
                cout << 0 << '\n';
            }
          }
        }
        // print(m);
    return 0;
}