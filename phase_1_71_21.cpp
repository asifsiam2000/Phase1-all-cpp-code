#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 9;
int arr[N];
void print(set<int> &s){
    for(auto x: s){
        cout << x << ' ';
    }
    cout << '\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k; cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        set<int> se;
        int  r = 1 , ans = 0;
        for(int l = 1; l <= n; l++){
            while(r <= n){
               auto it = se.find(arr[r]);
               if(it != se.end()){
                  break;
               }
               se.insert(arr[r]);
               r++;
            }
            // cout << "output\n";
            // print(se);
            if(se.size() >= k){
                ans += r - l;
            }
            auto it = se.find(arr[l]);
            if(it != se.end()){
                se.erase(arr[l]);
            }
        }
        cout << ans << '\n';
    return 0;
}