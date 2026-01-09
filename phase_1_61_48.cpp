#include<bits/stdc++.h>
using namespace std;
double n;
double ok(double x){
    return 8 * pow(x , 4) + 7 * pow(x , 3) + 2 * pow(x , 2) + 3 * x + 6;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            cin >> n;
            if(n < (ok(0)) || n > (ok(100))){
                cout << "No solution!\n";
                continue;
            }
            double l = 0 , r = 100 , ans = -1;
            int iterator = 60;
            while(iterator--){
                double mid = (l + r) / 2;
                if(ok(mid) >= n){
                    ans = mid;
                    r = mid;
                }
                else {
                    l = mid;
                }
            }
            cout << fixed << setprecision(4) << ans << '\n';
        }
    return 0;
}