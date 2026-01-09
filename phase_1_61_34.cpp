#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N] , b[N] , n;
void solve(int l , int r){
    if(l >= r) return;

    int mid = (l + r) / 2;
    solve(l , mid);
    solve(mid + 1 , r);

    int lp = 1 , rp = mid + 1;
    for(int i = 1; i <= r; i++){
        if(lp > mid){
            b[i] = arr[rp++];
        }
        else if(rp > r){
            b[i] = arr[rp++];
        }
        else if(arr[lp] <= arr[rp]){
            b[i]  = arr[lp++];
        }
        else {
            b[i] = arr[rp++];
        }
    }
    // for(int i = 1; i <= r; i++){
    //     arr[i] = b[i];
    // }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int x;
        while(cin >> x){
            n++;
            arr[n] = x;
        }
        solve(1 , n);
        for(int i = 1; i <= n; i++){
            cout << b[i] << ' ';
        }
        cout << '\n';
    return 0;
}