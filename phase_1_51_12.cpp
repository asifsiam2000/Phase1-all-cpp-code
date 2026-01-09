#include<bits/stdc++.h>
using namespace std;
bool is_valid(char open , char close){
    if(open == '(') return close == ')';
    else if(open == '{') return close == '}';
    else  return close == ']';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin >> t; 
    while(t--){
        string s; cin >> s;
        bool flag = true;
        stack<char > st;
        for(auto ch: s){
            if(ch == '(' || ch == '{' || ch == '['){
                st.push(ch);
            }
            else {
                if(st.empty()){
                    flag = false;
                    break;
                }
                else {
                    char open = st.top();
                    char close = ch;
                    st.pop();
                    if(! is_valid(open , close)){
                        flag = false;
                        break;
                    }
                }
            }
        }
        if(!st.empty()) flag = false;
        if(flag) cout << "YES" << '\n';
        else cout << "NO" << '\n';
    }    
    return 0;
}