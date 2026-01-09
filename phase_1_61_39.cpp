#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k; cin >> n >> k;
        int arr[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        map<int, int> m;
        for(int i = 1; i <= n; i++){
            if(m.find(k - arr[i]) != m.end()){
                cout << m[k - arr[i]] << ' ' << i << '\n';
                return 0;
            }
            m[arr[i]] = i;
        }
        cout << "IMPOSSIBLE" << '\n';
    return 0;
}