#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin >> t;
    while(t--){
        long long n; cin >> n;
        long long sumation = (n * n * (n + 1) * (n + 1) / 4) - (n * (n + 1) * (2 * n + 1) / 6);
        cout << sumation << '\n';
    }
    return 0;
}