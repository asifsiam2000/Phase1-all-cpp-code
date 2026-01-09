#include<bits/stdc++.h>
using namespace std;
const int N = 1009;
int prifix_sum[N][N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , m; cin >> n >> m;
        char arr[n + 1][m + 1];
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= m; j++){
                cin >> arr[i][j];
            }
        }
        int q; cin >> q; 
        while(q--){
            int x1 , y1 , x2 , y2; cin >> x1 >> y1 >> x2 >> y2;
            prifix_sum[x1][y1]++;
            prifix_sum[x1][y2 + 1]--;
            prifix_sum[x2 + 1][y1]--;
            prifix_sum[x2 + 1][y2 + 1]++;
        }
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= m; j++){
                prifix_sum[i][j] += prifix_sum[i- 1][j] + prifix_sum[i][j - 1] - prifix_sum[i - 1][j - 1];
            }
        }
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= m; j++){
                if(prifix_sum[i][j] % 2){
                    if(arr[i][j] == '0'){
                        arr[i][j] = '1';
                    }
                    else{
                        arr[i][j] = '0';
                    }
                }
                cout << arr[i][j] << ' ';
            }
            cout << '\n';
        }
    return 0;
}