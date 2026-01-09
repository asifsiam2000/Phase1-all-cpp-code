#include<bits/stdc++.h>
using namespace std;
int main(){
    int a , b , c; cin >> a >> b >> c;
    int x = a * (b + c);
    int y = a * b * c;
    int z = (a + b) * c;
    int p = a * b + c;
    int q = a + b * c;
    int maximum = max(x , max(y , z));
    int maximum1 = max (p , max (maximum , q));
    cout << maximum1 << '\n';
    return 0;
}