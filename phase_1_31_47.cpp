#include<bits/stdc++.h>
using namespace std;
const int n = 1e7 + 8;
int arr[n];
int main(){
    for(int i = 1; i < n; i++){
        for(int j = i; j < n; j = j + i){
            arr[j]++;
        }
    }
    int x; cin >> x;
    long long  sum = 0;
    for(int i = 1;i <= x; i++){
        sum = sum + (i * 1ll * arr[i]);
    }
    cout << sum << '\n';
    return 0;
}