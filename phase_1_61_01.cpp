#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N] , n , k;
bool f(int x){
    int l = 1 , r = n;
    while(l <= r){
        int mid = (l + ( r - l) / 2);
        if(arr[mid] == x){
            return true;
        }
        else if(x > arr[mid]){
            l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }
    return false;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        while(k--){
            int x; cin >> x;
            if(f(x)){
                cout << "YES" << '\n';
            }
            else{
                cout << "NO" << '\n';
            }
        }
    return 0;
}