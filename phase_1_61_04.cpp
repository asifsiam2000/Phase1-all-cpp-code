#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N] , n;
int count(int x){
    int l = 1 , r = n , ans = 0;
    while(l <= r){
        int mid = l + (r - l) / 2;
        if(arr[mid] <= x){
            ans = mid;
            l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }
    return ans;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        sort(arr + 1 , arr + n + 1);
        int q; cin >> q; 
        while(q--){
            int l , r; cin >> l >> r;
            cout << count(r) - count(l - 1) << ' ';
        }
        cout << '\n';
    return 0;
}