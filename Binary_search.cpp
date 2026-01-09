#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N] , x;
bool f(int l , int r ){
    while(l <= r){
        int mid = (l + r) / 2;
        if(arr[mid] == x){
            return true;
        }
        else if(x > arr[mid]){
            l = mid + 1;
        }
        else {
            r = mid - 1;
        }
    }
    return false;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k; cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        while(k--){
            cin >> x;
            bool flag = f(1 , n);
            if(flag) cout << "YES" << '\n';
            else cout << "NO" << '\n';
        }
    return 0;
}