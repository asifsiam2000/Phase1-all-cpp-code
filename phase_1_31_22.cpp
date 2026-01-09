#include<bits/stdc++.h>
using namespace std;
int n;
int arr[22];
bool is_taken[22];
void rec(int posi , int x){
    if(posi > n){
        int sum  = 0 , i;
        for( i = 1; i <= n; i++){
            if(is_taken[i]){
                sum += arr[i];
            }
        }
        if(sum - x == 0 && sum != arr[i] ){
           cout << "YES" << '\n'; 
        }
    }
    is_taken[posi] = false;
    rec(posi + 1 , x);

    is_taken[posi] = true;
    rec(posi + 1 , x);
    cout << 'NO' << '\n';
}
int main(){
    cin >> n;
    int x; cin >> x;
    for(int i = 1; i <= n; i++){
        cin >> arr[i];
    }
    rec(1 , x);
    return 0;
}