#include<bits/stdc++.h>
using namespace std;
const int N = 1e6 + 8;
int arr[N];
int main(){
    for(int i = 1; i < N; i++){
        for(int j = i; j < N; j = j + i){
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