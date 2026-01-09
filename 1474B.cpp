#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int d; cin >> d;
            vector<int> v;
            for(int i = d + 1; ; i++){
                int prime_number_is = 1;
                for(int j = 2; j * j <= i; j++){
                    if(i % j == 0){
                        prime_number_is = 0;
                        break;
                    }
                }
                if(prime_number_is){
                    v.push_back(i);
                    break;
                }
            }
            for(int i = v.back() + d; ; i++){
                int prime_number_is = 1;
                for(int j = 2; j * j <= i; j++){
                    if(i % j == 0){
                        prime_number_is = 0;
                        break;
                    }
                }
                if(prime_number_is){
                    v.push_back(i);
                    break;
                }
            }
            v.clear();
            long long ans_1 = 1ll * v[0] * v[1];
            long long ans_2 = 1ll * v[0] * v[0] * v[0];
            long long ans = min(ans_1 , ans_2);
            cout << ans << '\n';
        }
    return 0;
}