#include<bits/stdc++.h>
using namespace std;
double print(int a , int b){
    return sqrt(a * a + b * b);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        vector<pair<double,pair<int , int>>> v;
        int n; cin >> n;
        for(int i = 1; i <= n; i++){
            int a , b; cin >> a >> b;
            v.push_back((make_pair(print(a ,b) , make_pair(a , b))));
        }
        sort(v.begin() , v.end());
        cout << "output" << '\n';
        for(auto x: v){
            cout << (x.second).first << ' ' << (x.second).second << '\n';
        }
    return 0;
}