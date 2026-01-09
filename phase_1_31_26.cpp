#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n; cin >> n;
    long long a = (n / 2);
    long long b = (n - a);
    long long sum = (a * (a + 1)) - (b * b);
    cout << sum << '\n';
    return 0;
}