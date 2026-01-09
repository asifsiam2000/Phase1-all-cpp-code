#include<bits/stdc++.h>
using namespace std;
int f(int n){
    int sumation = 0 , r;
    while(n>0){
        
        r = n % 10;
        int mul = 1;
        for(int i = 1; i <= r; i++){
           mul = mul * i;
        }
        sumation = sumation + mul;
         n = n / 10;
    }
    return sumation;
}
int main(){
    int n; cin >> n;
    long long  sum = 0;
    for(int i = 10; i <= n; i++){
        int fac = f(i);
        if(fac % i == 0){
            sum = sum + (1ll) * i;
        }
        else{
            sum = sum + 0;
        }
    }
    cout << sum << '\n';
    return 0;
}