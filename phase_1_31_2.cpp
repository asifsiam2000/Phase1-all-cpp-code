#include<bits/stdc++.h>
using namespace std;
bool odd(int n){
    return n % 2 == 1;
}
bool is_palandom(int n){
    if(n == 0) return 1;
    int arr_len = 0;
    int arr[35];
    while(n > 0){
        arr[arr_len] = n % 2;
        n = n / 2;
        arr_len++;
    }
    reverse(arr , arr + arr_len);
    bool flag = false;
    for(int i = 0; i < (arr_len / 2); i++){
        if(arr[i] == arr[arr_len - 1 - i]){
            flag = true;
        }
        else {
            flag = false;
            break;
        }
    }
    return flag;
}
int main(){
    int n; cin >> n;
    if(odd(n) && is_palandom(n)){
        cout << "YES" << '\n';
    }
    else {
        cout << "NO" << '\n';
    }
    return 0;
}
