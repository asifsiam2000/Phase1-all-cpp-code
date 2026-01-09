#include<bits/stdc++.h>
using namespace std;
int counter = 1;
int function_1(int n){
    if(n == 1) return 1;
    if(n % 2 == 0){
        counter++;
        function_1(n / 2);
    }
    if(n % 2 != 0){
        counter++;
        function_1(3 * n + 1);
    }
    return counter;
}
int main(){
    int n; cin >> n;
    cout << function_1(n) << '\n';
    return 0;
}