#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int k; cin >> k;
        map<int , int> m;
        int l = 1;
        // using lamda function 
        auto f = [&] (int x){
            int sum = 0;
            while(x > 0){
                int r = x % 10;
                sum += r;
                x /= 10;
            }
            return sum;
        };
        for(int i = 1; i <= 200000000; i++){
            if(f(i) == 10){
                m[l] = i;
                if(l == k){
                    break;
                }
                l++;
            }
        }
        cout << m[k] << '\n';
    return 0;
}