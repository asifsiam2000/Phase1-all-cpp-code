#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 9;
int arr[N + 1];
int n , product;
bool f(long long x){
    long long  cnt = 0;
    for(int i = 1; i <= n; i++){
        cnt += (x / (arr[i]));
        if(cnt >= product){
            return true;
        }
    }
    return false;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> product;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        long long  ans = 0 , l = 1 , r = 1e18;
        while(l <= r){
            long long  mid = l + (r - l) / 2;
            if(f(mid)){
                ans = mid;
                r = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }
        cout << ans << '\n';
    return 0;
}