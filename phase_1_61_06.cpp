#include<bits/stdc++.h>
using namespace std;
const int N = 1e4 + 9;
int arr[N] , n , k;
bool f(double x){
    double cnt = 0;
    for(int i = 1; i <= n; i++){
       cnt += floor( arr[i] / x);
    }
    return cnt >= k;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        sort(arr + 1 , arr + n + 1);
        double l = 0 , r = 1e7 , ans = 0;
        while(r - l > 1e-7){
            double mid = l + (r - l) / 2;
            if(f(mid)){
                ans = mid;
                l = mid;
            }
            else {
                r = mid;
            }
        }
        cout << fixed << setprecision(10)<< ans << '\n';
    return 0;
}