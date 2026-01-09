#include<bits/stdc++.h>
using namespace std;
int n , x , y;
bool ok(int t){
    if(x > y){
        swap(x , y);
    }
    long long copis = 0;
    if(x <= t){
      copis = 1; 
      t -= x;
      copis += (t / x);
      copis += (t / y);
    }
    return copis >= n;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> x >> y;
        int l = 1 , r = 2e9 , ans = 0;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(ok(mid)){
                ans = mid;
                r = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }
        cout << ans << '\n';
    return 0;
}