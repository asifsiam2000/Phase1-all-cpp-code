#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int x[N] , v[N] , n;
const double MAX_LIM = 1e9;
double left_side[N];
double right_side[N];
bool ok(double time){
    for(int i = 1; i <= n ; i++){
       left_side[i] = x[i] - (time * v[i]);
       right_side[i] = x[i] + (time * v[i]);
    }
    double left_side_max = -1e18;
    for(int i = 1; i <= n; i++){
        left_side_max = max(left_side_max , left_side[i]);
    }

    double right_side_min = 1e18;
    for(int i = 1; i <= n; i++){
        right_side_min = min(right_side_min , right_side[i]);
    }
    return right_side_min >= left_side_max;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n;
        for(int i = 1; i <= n; i++){
            cin >> x[i] >> v[i];
        }
        double l = 0 , r = MAX_LIM , ans = 0;
        int iteration = 100;
        while(iteration--){
            double mid = (l + r) / 2;
            if(ok(mid)){
                ans = mid;
                r = mid;
            }
            else{
                l = mid;
            }
        }
        cout << fixed << setprecision(10) <<  ans << '\n';
    return 0;
}