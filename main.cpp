#include <bits/stdc++.h>
#include "io.h" // REMOVE FOR SUBMISSION
using namespace std;
#define ll long long
const int N = 2e5 + 9;

int main(){
    setup_io(); // REMOVE FOR SUBMISSION
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        int a[n + 1] , pre[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        pre[0] = 0;
        for(int i = 1; i <= n; i++){
            pre[i] = a[i] + pre[i - 1];
        }
        for(int i = 1; i <= n; i++){
            cout << pre[i] << ' ';
        }
    return 0;
}