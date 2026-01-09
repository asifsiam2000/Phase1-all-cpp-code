#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        long long  x , y; cin >> x >> y;
        int counter = 0;
        while(x <= y){
              counter++;
              x = x * 2;
        }
        cout << counter << '\n';
    return 0;
}