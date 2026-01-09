#include<bits/stdc++.h>
using namespace std;
const int N = 1e9 + 9;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n; 
            int sum = 1;
            int ans = 0;
            for(int i = 2; i <=N; i = i * 2){
                sum = sum + i;
                if(n % (sum) == 0){
                 ans = n / sum;  
                 break;
                }
            }
            if(ans == 0) cout << n << '\n';
            else cout << ans << '\n';
        }
    return 0;
}