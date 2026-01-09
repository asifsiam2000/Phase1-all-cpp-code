#include<bits/stdc++.h>
using namespace std;
void print(map<int , int> m){
    for(auto x: m){
        cout << x.first << ' ' << x.second << '\n';
    }
    cout << '\n';
    cout << string (10 , '-') << '\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int  n; cin >> n;
        map<int , int > m;
        while(n--){
            string s; int x;
            cin >> s >> x;
            if(s == "add"){
                m[x]++;
            }
            else {
                if(m.find(x) != m.end()){
                    m[x]--;
                    if(m[x] == 0){
                       m.erase(x);
                    }
                }
            }
            //print(m);
            cout << m.size() << ' ';
        }
    return 0;
}