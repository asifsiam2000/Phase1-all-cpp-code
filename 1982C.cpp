  #include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n , l , r; cin >> n >> l >> r;
            int arr[n + 1];
            for(int i = 1; i <= n; i++){
                cin >> arr[i];
            }
            long long sum = 0; int cnt = 0 , j = 1;
            for(int i = 1; i <= n; i++){
                sum += arr[i];
                while(sum > r){
                    sum -= arr[j];
                    j++;
                }
                if(sum >= l && sum <= r){
                    cnt++;
                    sum = 0;
                    j = i + 1;
                }
            }
            cout << cnt << '\n';
        }
    return 0;
}