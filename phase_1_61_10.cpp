#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 9;
int arr[N] , n;
string t , p;
bool get_subsequence(string s){
    int n = s.size() , i = 0;
    for(auto c: p){
        while(i < n && s[i] != c){
            ++i;
        }
        if(i >= n) {
            return false;
        }
        i++;
    }
    return true;
}
bool ok(int id){
    vector<bool> v(n , true);
    for(int i = 1; i <= id; i++){
        v[arr[i]] = false;
    }
    string s = "";
    for(int i = id; i < n; i++){
        if(v[i]){
            s += t[i];
        }
    }
    return get_subsequence(s);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> t >> p;
        n = t.size();
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
            arr[i]--;
        }
        int l = 1 , r = n , ans = 0;
        while(l <= r){
            int mid = (l + r) / 2;
            if(ok(mid)){
                ans = mid;
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }
        cout << ans << '\n';
    return 0;
}