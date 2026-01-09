#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , x; cin >> n >> x;
        int arr[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        map<int, int> m;
        for(int i = 1; i <= n; i++){
            if(m.find(x - arr[i]) != m.end()){
                cout << m[x - arr[i]] << ' ' << i << '\n';
                return 0;
            }
            m[arr[i]] = i;
        }
        cout << "IMPOSSIBLE" << '\n';
    return 0;
}