#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , a , b; cin >> n >> a >> b;
        if(b == 0) cout << 1 << '\n';
        else if(a == 0) cout << n; 
        else if(b == 1) cout << n - 1 << '\n';
        // if(n - b > a) cout << n - b << '\n';
        else {
             cout << n - a << '\n';
        }

}