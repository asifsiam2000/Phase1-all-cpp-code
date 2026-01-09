#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
char s[N];
int counter[26];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> s;
        int n = strlen(s);
        for(int i = 0; i < n; i++){
            counter[s[i] - 'a']++;
        }
        for(char c = 'a'; c <= 'z'; c++){
            if(counter[c - 'a'] == 0){
                return cout << c << '\n' , 0;
            }
        }
        cout << "None" << '\n';
    return 0;
}