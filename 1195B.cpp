#include<bits/stdc++.h>
using namespace std;
const int MAX = 1e9;
int n , k; 
bool f(int x){
    return (1ll * (n - x) * ( n - x + 1) / 2) >= (k + x);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> k;
        int l = 0 , r = n , ans = 0;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(f(mid)){
                ans = mid;
                l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }
        cout << ans << '\n';
    return 0;
}