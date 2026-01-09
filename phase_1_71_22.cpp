#include<bits/stdc++.h>
using namespace std;
const int M = 2e5 + 9;
int arr[M];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k; cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        set<int> s;
        int r = 1 , ans = 0;
        for(int l = 1; l <= n; l++){
            while(r <= n){
                if(s.size() <= k){
                  s.insert(arr[r]);
                  r++;;
                }
                else{
                   r--;
                   auto it = s.find(arr[r]);
                   if(it != s.end()){
                    s.erase(arr[r]);
                   } 
                  break;  
                }
            }
            ans += r - l ;
            s.erase(arr[l]);
        }
        cout << ans << '\n';
    return 0;
}