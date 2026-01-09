#include<bits/stdc++.h>
using namespace std;
const int n = 1e6 + 8;
int arr[n];
int main(){
    for(int i = 1; i < n; i++){
        for(int j = i; j < n; j = j + i){
            arr[j]++;
        }
    }
    int t; cin >> t;
    while(t--){
        int x; cin >> x;
        cout << arr[x] << '\n';
    }
    return 0;
}