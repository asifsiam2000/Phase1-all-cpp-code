#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; string s; cin >> n >> s;
            stack<int > st;
            queue<int> q;
            if(s == "FIFO"){
                for(int i = 1; i <= n; i++){
                    string str; cin >> str;
                    if(str == "IN"){
                        int a; cin >> a;
                        q.push(a);
                    }
                    else{ 
                        if(!q.empty()){
                           cout << q.front() << '\n';
                           q.pop(); 
                        }
                        else {
                            cout << "None" << '\n';
                        }                
                      }
                }
            }
            if(s == "FILO"){
                for(int i = 1; i <= n; i++){
                    string str; cin >> str;
                    if(str == "IN"){
                        int a; cin >> a;
                        st.push(a);
                    }
                    else{
                        if(!st.empty()){
                            cout << st.top() << '\n';
                            st.pop();
                        }
                        else {
                            cout << "None" << '\n';
                        }
                    }
                }
            }
        }
    return 0;
}