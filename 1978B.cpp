#include<bits/stdc++.h>
using namespace std;
long long sum(int x){
    return (1ll * x * (x + 1) / 2);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n , a , b; cin >> n >> a >> b;
            long long sumation = 0;
            if(b < a){
                cout << 1ll * a * n << '\n';
            }
            else {
                if(b - n > a){
                    sumation = sum(b) - sum(b - n);
                    cout << sumation << '\n';
                }
                else {
                    sumation = sum(b) - sum(a);
                    sumation += 1ll * (n - (b - a)) * a;
                    cout << sumation << '\n';
                }
            }
        }
    return 0;
}