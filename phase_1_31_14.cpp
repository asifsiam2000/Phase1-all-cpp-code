#include<bits/stdc++.h>
using namespace std;
int maxi = INT_MIN;
int f(int arr[] , int n ){
      if(n == 0) return 0;
      if(maxi < arr[n]) {
        maxi = arr[n];
      }
       f(arr , n - 1 );
       return maxi;
}
int main(){
    int n; cin >> n;
    int arr[n + 1];
    for(int i = 1; i <= n; i++){
        cin >> arr[i];
    }
    cout << f(arr , n) << '\n';
    return 0;
}