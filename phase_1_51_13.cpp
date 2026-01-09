#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        cin.ignore();
        while(t--){
            string s , word = ""; getline(cin , s);
            int n = s.size();
            for(int i = 0; i < n; i++){
                if(s[i] == ' '){
                    reverse(word.begin() , word.end());
                    cout << word;
                    word = "";
                    cout << ' ';
                }
                else {
                    word += s[i];
                }
            }
            reverse(word.begin() , word.end());
            cout << word << '\n';
        }
    return 0;
}