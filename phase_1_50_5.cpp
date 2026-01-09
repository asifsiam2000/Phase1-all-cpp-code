#include<bits/stdc++.h>
using namespace std;
const int N = 1e3;
int arr[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
      int n , k; cin >> n >> k;
       queue<int> q;
       for(int i = 1; i <= n; i++){
        cin >> arr[i];
       } 
       int sum = 0; 
       for(int i = 1; i <= k; i++){
          sum += arr[i];
          q.push(arr[i]);
       }
       for(int i = k; i <= n; i++){
        cout << sum << ' ';
        q.push(arr[i+1]);
        sum = sum - q.front();
        sum = sum + arr[i+1];
        q.pop();
       }
       //cout << sum << '\n';
    return 0;
}