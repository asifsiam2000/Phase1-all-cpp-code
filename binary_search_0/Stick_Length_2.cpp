#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        int arr[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        sort(arr + 1 , arr + n + 1);
        int midean = arr[(n + 1) / 2];
        long long ans = 0;
        for(int i = 1; i <= n; i++){
            ans += abs(arr[i] - midean);
        }
        cout << ans << '\n';
    return 0;
}