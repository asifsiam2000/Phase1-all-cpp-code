#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            map<int  , int> m;
            vector<int> v(n);
            int ma = -1;
            for(int i = 1; i <= n; i++){
                cin >> v[i - 1];
                m[v[i- 1]]++;
                ma = max(ma , m[v[i - 1]]);
            }
            if(m.size() < ma){
                cout << m.size() << '\n';
            }
            else{
                int m_size = m.size() - 1;
                cout << min(m_size , ma) << '\n';
            }
            }
    return 0;
}