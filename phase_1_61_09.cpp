#include<bits/stdc++.h>
using namespace std;
const double MAX_LIMIT = 1e6;
double c;
bool ok(double x){
    return x * x + sqrt(x) >= c;
} 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> c;
        double l = 0 , r = MAX_LIMIT , ans = 0;
        int a = 100;
        while(a--){
            double mid = (l + r) / 2;
            if(ok(mid)){
                ans = mid ;
                r = mid;
            }
            else{
                l = mid;
            }
        }
        cout << fixed << setprecision(10) << ans << '\n'; 
    return 0;
}