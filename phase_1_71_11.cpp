#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N = 1e6 + 1;
map<int , int> m;
int sum[N];
void get(){
    for(int i = 1; i < N; i++){
        for(int j = i; j < N; j += i){
            sum[j] += i;
        }
    }
}
bool is_prime(int x){
    if(x == 1) return false;
    for(int i = 2; i * i <= x; i++){
        if(x % i == 0){
            return false;
        }
    }
    return true;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
         get();
         int t; cin >> t; 
         while(t--){
            int a , b; cin >> a >> b;
            int cnt = 0;
            for(int i = a; i <= b; i++){
                int val = sum[i];
                if(is_prime(val)){
                    cnt++;
                }
            }
            cout << cnt << '\n';
         }
    return 0;
}