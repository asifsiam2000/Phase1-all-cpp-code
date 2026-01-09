#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int x , n; cin >> x >> n;
        priority_queue<int , vector<int> , greater<int>> q;
        for(int i = 1; i <= n; i++){
            int k; cin >> k;
            q.push(k);
        }
        long long ans = 0;
        while(q.size() > 1){
            int x = q.top();
            q.pop();
            int y = q.top();
            q.pop();
            ans += (x + y);
            q.push(x + y);
        }
        cout << ans << '\n';
    return 0;
}