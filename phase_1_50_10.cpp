#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        //int arr[n];
        map<int , int > m;
        for(int i = 0; i < n; i++){
            int a; cin >> a;
            m[a]++;
        }
        long long  sum = 0;
        for(auto x: m){
            sum += (1ll * x.first * x.second);
        }
        cout << sum << '\n';
    return 0;
}