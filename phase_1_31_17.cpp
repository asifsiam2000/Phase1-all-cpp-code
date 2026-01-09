#include<bits/stdc++.h>
using namespace std;
int i;
int f(long long n){
    if(n == 1) return 0;
    i++;
    f(n / 2);
    return i;
}
int main(){
    long long n; cin >> n;
    cout << f(n) << '\n';
    return 0;
}