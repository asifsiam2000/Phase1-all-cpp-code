#include<bits/stdc++.h>
using namespace std;
const int N = 105;
int arr[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        int max_divisor = 0 , ans;
        for(int k = 2; k < 1009; k++){
            int divisor = 0;
            for(int i = 1; i <= n; i++){
                if(arr[i] % k == 0){
                    divisor++;
                }
            }
            if(divisor >= max_divisor){
                ans = k;
                max_divisor = divisor;
            }
        }
        cout << ans << '\n';
    return 0;
}