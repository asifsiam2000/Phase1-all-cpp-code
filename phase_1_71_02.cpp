#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int a[N] , b[N];
vector<int>ans;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , m; cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for(int i = 1; i <= m; i++){
           cin >> b[i];
        }
        int r = 1;
        int i = 1;
        for(int l = 1; l <= m; l++){
            while(r <= n){
                if(a[r] >= b[l]){
                    cout << r - i << ' ';
                    break;
                }
                r++;
            }
            if(r > n){
                cout << n << ' ';
            }
        }
    return 0;
}