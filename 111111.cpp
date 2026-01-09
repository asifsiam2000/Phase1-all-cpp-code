#include<bits/stdc++.h>
using namespace std;
const int  N = 2e6 + 9;
long long  arr[N] , t , n;
bool f(int x){
    long long  sum = 0;
    for(long long  i = 1; i <= n; i++){
        sum += (x / (arr[i]));
    }
    return sum >= t;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> t;
        for(long long  i = 1; i <= n; i++){
            cin >> arr[i];
        }
        long long  l = 1; long long  r = 5e12;
        long long  time = 0;
        while(l <= r){
            long long  mid =(l + r) / 2;
            if(f(mid)){
                time = mid;
                r = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }
        cout << time << '\n';
    return 0;
}