// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//     int n; cin >> n;
//     int arr[n + 1];
//     for(int i = 1; i <= n; i++){
//       cin >> arr[i];
//     }
//     sort(arr + 1 , arr + 1 + n);
//     int x; cin >> x;
//     int l = 1 , r = n , ans = -1;
//     while(l <= r){
//       int mid = l + (r - l) / 2;
//       if(arr[mid] == x){
//         ans = mid;
//         break;
//       }
//       else if(arr[mid] < x){
//         r = mid - 1;
//       }
//       else{
//         l = mid + 1;
//       }
//     }
//     cout << ans << '\n';
//     return 0;
// }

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
    int sum = 0;
    for(int i = 1; i <= n; i++){
      sum += arr[i];
    }
    cout << sum << '\n';
    return 0;
}