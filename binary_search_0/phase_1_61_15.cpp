#include<bits/stdc++.h>
using namespace std;
int k;
bool ok(int x){
    int sum = 0;
    while(x > 0){
        int r = x % 10;
        sum += r;
        x = x / 10;
    }
    return sum <= 10;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        // cin >> k;
        int l = 1 , r = 1e6 , ans = 0;
        while(l <= r){
            int mid = (l + r) / 2;
            if(ok(mid)){
                ans = mid;
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }
        cout << ans << '\n';
    return 0;
}