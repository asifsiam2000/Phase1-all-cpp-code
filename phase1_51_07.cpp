#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int m , n; cin >> m >> n; 
        map<string , int > ma;
        for(int i = 1; i <= m; i++){
            string s; int a; cin >> s >> a;
            ma[s] = a;
        }
        for(int i = 1; i <= n; i++){
            string word; long long salary = 0;
            while(cin >> word){
                if(word == ".") break;
                if(ma.find(word) != ma.end()){
                   salary += ma[word];
                }
            }
            cout << salary << '\n';
        }
    return 0;
}