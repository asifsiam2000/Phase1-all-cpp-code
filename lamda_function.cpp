#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int x = 10;
        auto get_sum = [&] (int a , int b){  // lemda function capture by reference 
            return a + b + x;
        };
        cout << get_sum(1 , 9) << '\n';
    return 0;
}