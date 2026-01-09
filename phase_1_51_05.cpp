#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        string s; 
        map<string , string> m;
        while(getline(cin , s)){
            if(s.size() == 0){
                continue;
            }
            else if(find(s.begin() , s.end() , ' ') != s.end()){
                  stringstream ss(s);
                  string a , b;
                  ss >> a >> b;
                  m[b] = a;
            }
            else{
                // auto it = m.find(s);
                if(m.find(s) != m.end()){
                    cout << m[s] << '\n';
                }
                else {
                    cout << "eh" << '\n';
                }
            }
        }
    return 0;
} 