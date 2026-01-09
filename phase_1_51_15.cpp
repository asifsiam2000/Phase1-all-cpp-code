#include<bits/stdc++.h>
using namespace std;
const int MAX = 1e5 + 9;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n; 
        deque<int > a , b;
        int k1; cin >> k1;
        while(k1--){
             int x; cin >> x;
             a.push_back(x);
        }
        int k2; cin >> k2;
        while(k2--){
            int a; cin >> a;
            b.push_back(a);
        }
        int fight = 0 , who_win = -1;
        while(fight < MAX){
            if(a.empty()){
                who_win = 2;
                break;
            }
            if(b.empty()){
              who_win = 1;
              break;
            }
            int a_top = a[0] , b_top = b[0];
            a.pop_front();
            b.pop_front();
            if(a_top > b_top){
               a.push_back(b_top);
               a.push_back(a_top);
            }
            else {
                b.push_back(a_top);
                b.push_back(b_top);
            }
            fight++;
        }
        if(who_win == -1) {
            cout << -1 << '\n';
        }
        else {
            cout << fight << ' ' << who_win << '\n';
        }
        // cout << who_win << '\n';
    return 0;
}