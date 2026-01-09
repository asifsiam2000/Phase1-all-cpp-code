#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        string s , word; 
        getline(cin , s);
        stringstream ss(s);
        map<string , int > m;
        while(ss >> word){
             m[word]++;
        }
        for(auto x: m){
            cout << x.first << ' ' << x.second << '\n';
        }
    return 0;
}