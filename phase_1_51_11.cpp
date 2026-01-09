#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            map<int , int > m;
            for(int i = 1; i <= n; i++){
                int a; cin >> a;
                m[a]++;
            }
            priority_queue<pair<int , int>> q;
            for(auto x: m){
                q.push(make_pair(x.second , x.first));
            }
            int alive = n;
            while(q.size() > 1){
                auto key1 = q.top().first , value1 = q.top().second;
                q.pop();
                auto key2 = q.top().first , value2 = q.top().second;
                q.pop();
                key1--;
                key2--;
                alive -= 2;
                if(key1 > 0) q.push(make_pair(key1 , value1));
                if(key2 > 0) q.push(make_pair(key2 , value2));
            }
            cout << alive << '\n';
        }
    return 0;
}