#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        vector<int> v;
        for(int i = 1; i <= n; i++){
            int a; cin >> a;
            v.push_back(a);
        }
        sort(v.begin() , v.end());
        for(auto it: v){
            cout << it << ' ';
        }
        cout << '\n';
    return 0;
}