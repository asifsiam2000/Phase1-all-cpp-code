#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , x; cin >> n >> x;
        vector<pair<int , int>> v;
        for(int i = 1; i <= n; i++){
            int a; cin >> a;
            v.push_back(make_pair(a , i));
        }
        sort(v.begin() , v.end());
        int sum;
        for(int i = 0; i < n; i++){
            int target_sum = x - v[i].first;
            int l = i + 1 , r = n -  1;
            while(l < r){
                sum = v[l].first + v[r].first;
                if(sum == target_sum){
                    cout << v[i].second << ' ' << v[l].second << ' ' << v[r].second << '\n';
                    return 0;
                }
                if(sum < target_sum){
                    l++;
                }
                else {
                    r--;
                }
            }
        }
        cout << "IMPOSSIBLE\n";
    return 0;
}