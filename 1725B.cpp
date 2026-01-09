#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , d; cin >> n >> d;
        int arr[n + 1];
        multiset<int> m;
        for(int i = 1; i <= n; i++){
            int a; cin >> a;
            m.insert(a);
        }
        bool flag = false;
        for(auto x: m){
            if(d >= x){
                flag = true;
                break;
            }
        }
        if(!flag) {
            cout << n << '\n';
            return 0;
        }
        int max_wins = 0;
        while(1){
            auto it = *(--m.end());
            int need_player_it = (d / it) + 1;
            m.erase(m.find(it));
            n -= need_player_it;
            if(n < 0){
                break;
            }
            else {
                max_wins++;
            }
        }
        cout << max_wins << '\n';
    return 0;
}