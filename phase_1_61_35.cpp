#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N = 2e5 + 9;
int arr[N];
ll solve(int l , int r){
    if(l >= r) return 0;
    
    int mid = (l + r) / 2;
    ll ans = solve(l , mid);
    ans += solve(mid + 1 , r);

    vector<int> v;
    for(int i = mid + 1; i <=r; i++){
        v.push_back(arr[i]);
    }
    sort(v.begin() , v.end());
    for(int i = l; i <= mid; i++){
        ans += (lower_bound(v.begin() , v.end() , arr[i]) - v.begin());
    }
    return ans;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            cout << solve(1 , n) << '\n';
        }
}