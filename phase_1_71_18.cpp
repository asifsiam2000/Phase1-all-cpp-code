#include<bits/stdc++.h>
using namespace std;
const int N = 1009;
int arr[N][N];
char s[N][N];
int n , q;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> q;
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                cin >> s[i][j];
            }
        }
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                if(s[i][j] == '*'){
                    arr[i][j] = 1;
                }
            }
        }
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n;j++){
                arr[i][j] = arr[i - 1][j] + arr[i][j - 1] - arr[i - 1][j - 1] + arr[i][j];
            }
        }
        while(q--){
            int x1 , y1 , x2 , y2; cin >> x1 >> y1 >> x2 >> y2;
            int ans = arr[x2][y2] - arr[x2][y1 - 1] - arr[x1 - 1][y2] + arr[x1 - 1][y1 - 1];
            cout << ans << '\n';
        }
    return 0;
}