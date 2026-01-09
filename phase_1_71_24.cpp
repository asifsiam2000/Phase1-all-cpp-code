#include<bits/stdc++.h>
using namespace std;
const int N = 2e5;
int arr[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k; cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        vector<pair<int , int>> v;
        int r = 1 , sum = 0 , ans = 1000; 
        for(int l = 1; l <= n; l++){
            sum += arr[l];
            if(l >= k){
              ans = min(ans , sum);
            //   cout << "index = " << l - k + 1 << "  sumation = " << sum << '\n';
            v.push_back(make_pair(sum , l - k + 1));
              sum -= arr[l - k + 1];
            }
        }
        sort(v.begin() , v.end());
        cout << v[0].second << '\n';
        // cout << ans << '\n';
    return 0;
}