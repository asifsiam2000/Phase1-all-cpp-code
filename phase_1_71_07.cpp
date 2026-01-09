#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N = 1e5 + 9;
ll arr[N];
struct  DS {
    multiset<int> ml;
    DS(){}
    void insert(ll x){
        ml.insert(x);
    }
    void erase(ll x){
        ml.erase(ml.find(x));
    }
    ll get(){
        return *(--ml.end()) - *ml.begin();
    }
}ds;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; ll  k; cin >> n >> k;
        for(int  i = 1; i <= n; i++){
            cin >> arr[i];
        }
        int r = 1;
        ll ans = 0;
        for(int l = 1; l <= n; l++){
            while(r <= n){
                ds.insert(arr[r]);
                if(ds.get() > k){
                    ds.erase(arr[r]);
                    break;
                }
                r++;
            }
            ans += r - l;
            ds.erase(arr[l]);
        }
        cout << ans << '\n';
    return 0;
}