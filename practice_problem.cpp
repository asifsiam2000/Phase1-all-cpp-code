#include<bits/stdc++.h>
using namespace std;
bool  query(int x){
    cout << x << endl;
    string s; cin >> s;
    return s == "yes";
}
bool is_prime(int x){
    for(int i = 2; i < x; i++){
        if(x % i == 0){
            return false;
            // break;
        }
    }
    return true;
}
int main(){
    ios_base::sync_with_stdio(false);
        int divisor = 0;
        if(query(2 * 2) || query(3 * 3) || query(5 * 5) || query(7 * 7)){
            cout << "composite" << endl;
            return 0;
        }
        for(int i = 2; i <= 50; i++){
            if(is_prime(i)){
                divisor += query(i);
            }
        }
        if(divisor <= 1) cout << "prime" << endl;
        else cout << "composite" << endl;
    return 0;
}