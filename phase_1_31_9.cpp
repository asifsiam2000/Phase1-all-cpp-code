#include<bits/stdc++.h>
using namespace std;
int arr[18];
int  f(int a , int n){
    if(n == 0) return 0;
    arr[a] = n % 10;
    return 1 + f(a + 1 , n / 10);
}
int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        if(n == 0){
            cout << 0 << '\n';
        }
        else {
            int x = f(1 , n);
        for(int i = x; i >= 1; i--){
            cout << arr[i] << " ";
        }
        cout << '\n';
        }
    }
    return 0;
}