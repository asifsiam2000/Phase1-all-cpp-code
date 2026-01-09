#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , m , k; cin >> n >> m >> k;
        int arr[m + 2];
        for(int i = 1; i <= m + 1; i++){
            cin >> arr[i];
        }
        int friends = 0;
        for(int i = 1; i <= m; i++){
            int counter =  __builtin_popcount(arr[i] ^ arr[m + 1]);
            if(counter <= k){
                friends++;
            }
        }
        cout << friends << '\n';
    return 0;
}