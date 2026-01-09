#include<bits/stdc++.h>
using namespace std;
bool f(int x ,int n , long long p , int lesson , int t){
    x = n - x;
    int task = (n + 6) / 7;
    return (1ll * x * lesson) + (1ll * min(2 * x , task) * t) >= p;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            long long p; int n , lesson , t;
            cin >> n >> p >> lesson >> t;
            int l = 0 , r = n , ans = 0;
            while(l <= r){
                int mid = l + (r - l) / 2;
                cout << "mid = " << mid << '\n';
                if(f(mid , n ,  p , lesson , t)){
                    ans = mid;
                    l = mid + 1;
                }
                else{
                    r = mid - 1;
                }
            }
            cout << ans << '\n';
        }
    return 0;
}