#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n , d; cin >> n >> d;

            // using lamda function 
            auto f = [&] (int x){
                int index = x + 1;
                int days = (d + index - 1) / index;
                return days + x <= n;
            };
            if(d <= n){
                cout << "YES\n";
                continue;
            }
            else{
                int l = 1 , r = n - 1;
                bool ans = false;
                while(l <= r){
                    int mid = l + (r - l) / 2;
                    // cout << "mid = " << mid << '\n';
                    if(f(mid)){
                        ans = true;
                        l = mid + 1;
                        break;
                    }
                    else{
                        r = mid - 1;
                    }
                }
                if(ans) cout << "YES\n";
                else cout << "NO\n";
            }
        }
    return 0;
}