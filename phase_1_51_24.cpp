#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        string s; cin >> s;
        stack<int> st;
        int counter = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '('){
                st.push(s[i]);
            }
            else{
                if(!st.empty()){
                    st.pop();
                    counter++;
                }
            }
        }
        cout << counter * 2 << '\n';
    return 0;
}