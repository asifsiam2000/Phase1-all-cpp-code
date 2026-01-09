#include<bits/stdc++.h>
using namespace std;
int main(){
    int n , w; cin >> n >> w;
    int a , b;
    for(int i = 1; i <= n; i++){
        cin >> a >> b; 
    }
    for(int mask = 0; mask < (1 << n); mask++){
        int sum = 0;
        for(int i = 1; i <= n; i++){
            if((mask >> 1) & 1){
                sum += a;
            }
        }
    }
    return 0;
}