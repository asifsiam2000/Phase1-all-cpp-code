#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n , m; cin >> n >> m;
            int arr[n + 1][m + 1];
            for(int i = 1; i <= n; i++){
                for(int j = 1; j <= m; j++){
                    cin >> arr[i][j];
                }
            }
            int countiable_rows = 0;
            for(int i = 1; i <= n; i++){
                bool flag = true;
                for(int j = 1; j <= m; j++){
                    if(arr[i][j] == 1){
                        flag = false;
                        break;
                    }
                }
                if(flag){
                    countiable_rows++;
                }
            }
            int countiable_colom = 0;
            for(int i = 1; i <= m; i++){
                bool flag = true;
                for(int j = 1; j <= n; j++){
                    if(arr[j][i] == 1){
                        flag = false;
                        break;
                    }
                }
                if(flag){
                    countiable_colom++;
                }
            }
            int ans = min(countiable_colom , countiable_rows);
            if(ans % 2 != 0){
                cout << "Ashish\n";
            }
            else cout << "Vivek\n";
        }
    return 0;
}