#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        vector<int> v;
        long long ans = 0;
        for(int i = 1; i <= n; i++){
            int duration , deadline; cin >> duration >> deadline;
            v.push_back(duration);
            ans += deadline;
        }
        sort(v.begin() , v.end());
        long long finishing_time = 0;
        for(auto x: v){
            finishing_time += x;
            ans -= finishing_time;
        }
        cout << ans << '\n';
    return 0;
}