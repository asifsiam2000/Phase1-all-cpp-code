#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        stack<int> st;
        for(int i = 1; i <= n; i++){
            int a; cin >> a;
            if(a == 1){
                int b; cin >> b;
                st.push(b);
            }
            else if(a == 2){
                if(!st.empty()){
                    st.pop();
                }
            }
            else {
               if(!st.empty()) cout << st.top() << '\n';
            }
        }
    return 0;
}