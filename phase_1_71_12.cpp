#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            int a , b , c; 
            for(int i = 2; 1ll * i * i <= n; i++){
                if(n % i == 0){
                    a = i;
                    break;
                }
            }
            int output = n / a;
            for(int i = a + 1; 1ll * i * i <= n; i++){
                if(output % i == 0){
                    b = i;
                    c = output / b;
                    break;
                }
            }
            if((a * b * c == n) && (a != b && b != c && a != c)){
                cout << "YES\n" << a << ' ' << b << ' ' << c << '\n';
            }
            else {
                cout << "NO" << '\n';
            }
        }
    
}