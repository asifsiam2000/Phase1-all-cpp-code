#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t; 
        while(t--){
            int n; cin >> n;
            int N = 2 * n; 
            for(int i = 1; i <= N; i++){
                for(int j = 1; j <= N; j++){
                    if(i == j || (i + j == (N + 1))){
                        cout << "#";
                    }
                    else {
                        cout << ".";
                    }
                }
                cout << '\n';
            }
        }
    return 0;
}