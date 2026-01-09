#include<bits/stdc++.h>
using namespace std;
const int N = 1e4 + 9;
int arr[N] , n , k;
bool ok(int x){
    int cow = 1; 
    int position_of_last_cow = arr[1];
    for(int i = 2; i <= n; i++){
        if(arr[i] - position_of_last_cow >= x){
            cow++;
            position_of_last_cow = arr[i];
        }
    }
    return cow >= k;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        int l = 0 , r = 1e9 , ans = 0;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(ok(mid)){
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