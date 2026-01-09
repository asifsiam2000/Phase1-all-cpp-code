#include<bits/stdc++.h>
using namespace std;
const int N = 80;
char s[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int i;
            cin >> i >> s;
            int len = strlen(s);
            if(next_permutation(s , s + len)){
                cout << i << ' ' << s <<'\n';
            }
            else {
                cout <<i << " " << "BIGGEST" << '\n';
            }
        }
    return 0;
}