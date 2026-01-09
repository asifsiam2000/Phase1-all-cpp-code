#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
      //cout << fixed << setprecision(5) << num << '\n'; 
      int n; cin >> n; 
      int arr[n + 1];
      for(int i = 1; i <= n; i++){
        cin >> arr[i];
      }  
      int sum = 0;
      for(int i = 1; i <= n; i++){
        sum += arr[i];
      }
      double ans = (1.0 * sum ) / n;
      cout << fixed << setprecision(12) << ans << '\n';
    return 0;
}
