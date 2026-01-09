#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 9;
int arr[N] , n , k;
bool f(int x){
    long long sum = 0;
    for(int i = (n + 1) / 2; i <= n; i++){
        if(arr[i] < x){
            sum += x - arr[i];
        }
    }
    return sum <= k;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        sort(arr + 1 , arr + n + 1);
        int l = 1 , r = 2e9;
        int ans = 0;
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