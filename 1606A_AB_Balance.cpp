#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            string s; cin >> s;
            int size = s.size();
            int counter1 = 0 , counter2 = 0;
            for(int i = 0; i < size - 1; i++){
                if(s[i] == 'a' &&  s[i+1] == 'b'){
                   counter1++;
                } 
                if(s[i] == 'b' && s[i+1] == 'a'){
                    counter2++;
                }
            }
            if(counter1 == counter2){
                cout << s << '\n';
            }
            else if(counter1 > counter2){
                  for(int i = 0; i < size; i++){
                    if(s[i] == 'a' && s[i+1] =='b'){
                        s[i] = 'b';
                        break;
                    }
                  }
                  cout << s << '\n';
            }
            else {
                for(int i = 0; i < size; i++){
                    if(s[i] == 'b' && s[i+1] == 'a'){
                        s[i] = 'b';
                        break;
                    }
                }
                cout << s << '\n';
            }
        }
    return 0;
}