#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t; int i = 1; 
        
        while(t--){
           cout << "Case " << i << ":" << '\n';
           i++;
           int n , q; cin >> n >> q;
           int arr[n + 1]; 
           for(int i = 1; i <= n; i++){
            cin >> arr[i];
           }
           sort(arr + 1 , arr + n + 1);
           while(q--){
            int a , b; cin >> a >> b;
            auto it_a = lower_bound(arr + 1 , arr + n + 1 , a) - arr;
            auto it_b = upper_bound(arr + 1 , arr + n + 1 , b) - arr;
            cout <<it_b - it_a<< '\n';
           }
        }
    return 0;
}