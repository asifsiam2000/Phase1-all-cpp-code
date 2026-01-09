#include <bits/stdc++.h>
// #include "io.h" // REMOVE FOR SUBMISSION
using namespace std;
#define ll long long
const int N = 5e4 + 9;
int a[N] , b[N] , Q[N];
int t[12 * N];
void build(int n , int b , int e){
    if(b == e){
        t[n] = 0;
        return;
    }
    int l = n * 2 , r = n * 2 + 1 , mid = (b + e) / 2;
    build(l , b , mid);
    build(r , mid + 1 , e);
    t[n] = t[l] + t[r];
}
void update(int n , int b , int e, int i, int v){
    if(b > i or e < i) return;
    if(b == i and b == e){
        t[n] += v;
        return;
    }
    int l = n * 2 , r = n * 2 + 1 , mid = (b + e) / 2;
    update(l , b , mid , i , v);
    update(r , mid + 1 , e , i , v);
    t[n] = t[r] + t[l];
}
int query(int n , int b , int e , int i , int j){
    
    if(b > j or e < i) return 0;
    if(b >= i and e <= j){
        return t[n];
    }
    int l = n * 2 , r = n * 2 + 1 , mid = (b + e) / 2;
    return query(l , b , mid , i , j) + query(r , mid + 1 , e , i , j);
}
int main(){
    // setup_io(); // REMOVE FOR SUBMISSION
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t , cs = 0; cin >> t;
        while(t--){
            int n , q; cin >> n >> q;
            set<int> s;
            for(int i = 1; i <= n; i++){
                cin >> a[i] >> b[i];
                s.insert(a[i]);
                s.insert(b[i]);
            }
            for(int i = 1; i <= q; i++){
                cin >> Q[i];
                s.insert(Q[i]);
            }
            map<int , int> m;
            int id = 0;
            for(auto x: s){
                m[x] = ++id;
            }
            for(int i = 1; i <= n; i++){
                a[i] = m[a[i]];
                b[i] = m[b[i]];
            }
            for(int i = 1; i <= q; i++){
                Q[i] = m[Q[i]];
            }
            build(1 , 1 , id);
            for(int i = 1; i <= n; i++){
                int l = a[i] , r = b[i];
                update(1 , 1 , id , l , 1);
                if(r + 1<= id){
                    update(1 , 1 , id , r + 1, -1);
                }
            }
            cout << "Case " << ++cs << ":" << '\n';
            for(int i = 1; i <= q; i++){
                int ans = query(1 , 1 , id , 1 , Q[i]);
                cout << ans << '\n';
            }
        }
    return 0;
}