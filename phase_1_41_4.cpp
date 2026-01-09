#include<bits/stdc++.h>
using namespace std;
const int N = 1e6;
int arr[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
       int n; cin >> n;
       for(int i = 1; i <= n; i++){
        cin >> arr[i];
       } 
       int output = 0;
       for(int i = 1; i <= n; i++){
           output ^= arr[i];
       }
       cout << output << '\n';
    return 0;
}