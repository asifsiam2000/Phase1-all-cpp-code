#include<bits/stdc++.h>
int f(int n){
    if(n == 0) return n;
    if(n == 1) return n;
    return f(n - 1) + f(n - 2);
}
using namespace std;
int main(){
    int n; cin >> n;
    cout << f(n - 1) << '\n';
    return 0;
}