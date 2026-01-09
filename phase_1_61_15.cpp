#include<bits/stdc++.h>
using namespace std;
bool ok(int x){
    int sum = 0;
    while(x > 0){
        int r = x % 10;
        sum += r;
        x = x / 10;
    }
    return sum == 10;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int k; cin >> k;
        int cnt = 0;
        for(int i = 1; i <= 20000000; i++){
            if(ok(i)){
                cnt++;
            } 
            if(cnt == k){
                cout << i << '\n';
                break;
              }
        }
    return 0;
}