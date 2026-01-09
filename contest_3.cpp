#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            string s; cin >> s;
            if((s[0] == '0' && s[1] != '0') || ((s[0] == '1') && (s[1] == '1' || s[1] == '2'))){
              cout << s << " " <<  "AM" << '\n';
            }
            if(s[0] == '0' && s[1] == '0'){
                s[0] = '1';
                s[1] = '2';
                cout << s << " " << "AM" << '\n';
            }
            for(int i = 0; i < s.size(); i++){
                if(s[i] == '1' && s[i + 1] >= '3' && s[i+1] <= 9){
                    int a = s[i+1] - '0';
                    int sum = a - 2;
                    char c = sum + '0';
                    
                    cout << c << '\n';
                    break;
                }
                
            }
        }
    return 0;
}