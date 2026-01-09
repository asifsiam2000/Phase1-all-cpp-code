#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            string s; cin >> s;
            stack<char> st;
            bool flag = true;
            for(auto c: s){
                if(c == '(' || c == '{' || c == '['){
                    st.push(c);
                }
                else {
                    if(st.empty()){
                        flag = false;
                    }
                    else {
                        if(st.top() == '('){
                            if(c == ')'){
                                st.pop();
                            }
                            else{
                                flag = false;
                            }
                        }
                        else if(st.top() == '{'){
                            if(c == '}'){
                                st.pop();
                            }
                            else{
                                flag = false;
                            }
                        }
                        else {
                            if(c == ']'){
                                st.pop();
                            }
                            else{
                                flag = false;
                            }
                        }
                    }
                }
            }
            if(st.empty() && flag == true) cout << "YES" << '\n';
            else cout << "NO" << '\n';
            
        }
    return 0;
}