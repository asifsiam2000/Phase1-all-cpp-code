#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , x; cin >> n >> x;
        int arr[n + 1] ,  prifix_sum[n + 1];
        prifix_sum[0] = 0;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
            prifix_sum[i] = arr[i] + prifix_sum[i - 1];
        }
        vector<int> v;
        // for(int i = 0; i <= n; i++){
        //     v.push_back(prifix_sum[i]);
        // } 
        int ans = 0;
        for(int i = 0; i <= n; i++){
            auto it =find(v.begin() , v.end() ,  (x - prifix_sum[i]));
            if(it != v.end()){
                ans++;
            }
            v.push_back(prifix_sum[i]);
        }
        cout << ans << '\n';
    return 0;
}