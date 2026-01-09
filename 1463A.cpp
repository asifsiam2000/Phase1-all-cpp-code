#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int a , b , c; cin >> a >> b >> c;
            int sum = a + b + c;
            int min_element = min(a , min( b , c));
            if(sum % 9 != 0){
                cout << "NO\n";
            }
            else {
                if(min_element >= (sum / 9)){
                    cout << "YES\n";
                }
                else {
                    cout << "NO\n";
                }
            }
        }
    return 0;
}