#include<bits/stdc++.h>
using namespace std;
const int N = 110;
int arr[N][N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin >> t;
    while(t--){
      int n , m; cin >> n >> m;
      for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
          cin >> arr[i][j];
        }
      }
      for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
           if(arr[i][j] > arr[i - 1][j] && arr[i][j] > arr[i][j - 1] && arr[i][j] > arr[i + 1][j] && arr[i][j] > arr[i][j + 1]){
            arr[i][j] = max({arr[i - 1][j] , arr[i][j - 1] , arr[i + 1][j] , arr[i][j + 1]});
           }
        }
        }
        
        for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
          cout <<  arr[i][j] << ' ';
        }
        cout << '\n';
      }
      for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
          arr[i][j] = 0;
        }
      }
      }
    
    return 0;
}