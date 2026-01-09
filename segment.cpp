#include <bits/stdc++.h>
#include "io.h" // REMOVE FOR SUBMISSION
using namespace std;
#define ll long long
const int N = 2e5 + 9;
int arr[N] , t[4 * N];
void build(int n , int b , int e){
    if(b == e){
        t[n] = arr[b];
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
        t[n] = v;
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
    setup_io(); // REMOVE FOR SUBMISSION
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , q; cin >> n >> q;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        build(1 , 1 , n);
        while(q--){
            int i , v; cin >> i >> v;
            cout << 1ll * query(1 , 1 , n , 1 , 5) << '\n';
            update(1 , 1 , n , i , v);
            cout << 1ll * query(1 , 1 , n , 1 , 5) << '\n';
            
        }
    return 0;
}