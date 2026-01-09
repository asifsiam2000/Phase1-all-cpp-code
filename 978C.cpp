#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , m; cin >> n >> m;
        long long hall[n + 1] , letter[m + 1] , pre[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> hall[i];
        }
        for(int i = 1; i <= m; i++){
            cin >> letter[i];
        }
        pre[0] = 0;
        for(int i = 1; i <= n; i++){
            pre[i] = pre[i - 1] + hall[i];
        }
        for(int i = 1; i <= m; i++){
            auto it = lower_bound(pre + 1 , pre + n + 1 , letter[i]);
            int index = it - pre;
            cout << it - pre << ' ' << letter[i] - pre[index - 1] << '\n';
        }
    return 0;
}


// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//         int n , x; cin >> n >> x; 
//         int arr[n + 1];
//         for(int i = 1; i <= n; i++){
//             cin >> arr[i];
//         }
//         cout << lower_bound(arr + 1 , arr + n + 1 , x) - arr;

//         int l = 1 , r = n , ans = 0;
//         while(l <= r){
//             int mid = l + (r - l) / 2;
//             if(arr[mid] <= x){
//                 ans = mid;
//                 l = mid + 1;
//             }
//             else{
//                 r = mid - 1;
//             }
//         }
//         cout << ans << '\n';
//     return 0;
// }