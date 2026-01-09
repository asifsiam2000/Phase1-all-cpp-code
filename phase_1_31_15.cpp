#include<bits/stdc++.h>
using namespace std;
int counter = 0;
int  f(int arr[] , int n , int a){
    if(n == 0) return 0;
    if(arr[a] == arr[n]){
      return 1 + f(arr , n - 1 , a + 1);
    }
    if(arr[a] != arr[n]){
        return 1; 
    }
}
int main(){
    int n; cin >> n; 
    int arr[n + 1];
    for(int i = 1; i <= n; i++){
        cin >> arr[i];
    }
    int x = f(arr , n , 1);
    if(x == n){
        cout << "YES" << '\n';
    }
    else {
        cout << "NO" << '\n';
    }
    return 0;
}