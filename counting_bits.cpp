#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        vector<string> v;
        for(int i = 1; i <= n; i++){
            string s; cin >> s;
            v.push_back(s);
        }
        string a , b;
        int count_a = 1 , count_b = 0;
        sort(v.begin() , v.end());
        a = v[0];
        for(auto i = 1; i < n; i++){
            if(a == v[i]){
               count_a++;
            }
            else {
                b = v[i];
                count_b++;
            }
        }
        // cout << count_a << ' ' << count_b << '\n';
        if(count_a > count_b){
            cout << a << '\n';
        }
        else{
            cout << b << '\n';
        }
    return 0;
}