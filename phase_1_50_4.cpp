#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        string s; cin >> s;
        stack<char> st;
        for(auto x: s){
            if(x == '('){
                st.push(x);
            }
            else {
                if(st.empty()){
                    return cout << "NO" << '\n' , 0;
                }
                st.pop();
            }
        }
        if(st.empty()){
            cout << "YES" << '\n';
        }
        else {
            cout << "NO" << '\n';
        }
    return 0;
}