#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n , k; cin >> n >> k;
    if(n % 2 == 0){
        if(k <= (n / 2)){
            cout << (2 * k - 1) << '\n';
        }
        else{
            long long a = k - (n / 2);
            cout << 2 * a << '\n';
        }
    }

    else{
        if(k <= ((n / 2) + 1)){
            cout << (2 * k - 1) << '\n';
        }
        else{
            long long b = k - ((n / 2) + 1);
            cout << 2 * b << '\n';
        }
    }
    return 0;
}