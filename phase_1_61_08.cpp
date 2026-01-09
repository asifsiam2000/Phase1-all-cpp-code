#include<bits/stdc++.h>
using namespace std;
const int N = 1000 , MAX_TIME = 1e7;
int ballons[N] , t[N] , y[N] , z[N] , required_ballons , n;
bool ok(int total_time){
   int total_counting_ballons = 0;
   int ballons_left = required_ballons;
   for(int i = 1; i <= n; i++){
    int block_time = t[i] * z[i] + y[i];

    int block_counting = total_time / block_time;

    int current_ballons = 1ll * block_counting * z[i];

    int pertial_block_time = total_time % block_time;

    current_ballons += min(z[i] , pertial_block_time / t[i]);
    total_counting_ballons += current_ballons;

    ballons[i] =min(current_ballons , ballons_left);
    ballons_left -= ballons[i];
   }
   return total_counting_ballons >= required_ballons;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> required_ballons >> n;
        for(int i = 1; i <= n; i++){
            cin >> t[i] >> z[i] >> y[i];
        }
        int l = 0 , r = MAX_TIME , ans = 0;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(ok(mid)){
                ans = mid;
                r = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }
        ok(ans);
        cout << ans << '\n';
        for(int i = 1; i <= n; i++){
            cout << ballons[i] << ' ';
        }
        cout << '\n';
    return 0;
}