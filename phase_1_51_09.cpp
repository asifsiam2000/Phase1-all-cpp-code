#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    map<string , string > m;
        string line; 
        while(getline(cin , line)){
            if(line.empty()) continue;
            else if(find(line.begin(), line.end(), ' ') !=  line.end()){
                  stringstream ss(line);
                  string a , b; 
                  ss >> a >> b;
                  m[b] = a;
            }
            else {
                string s = line;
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