#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , x; cin >> n >> x;
        int arr[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        int cnt = 1;
        int counter = 1;
        long long current_sum = arr[1];
        for(int i = 2; i <= n; i++){
                if(current_sum + arr[i] <= x && counter < 3){
                    current_sum += arr[i];
                    counter++;
                }
                else{
                    counter = 1;
                   cnt++;
                   current_sum = arr[i];
                }
            }
        cout << cnt << '\n';
    return 0;
}