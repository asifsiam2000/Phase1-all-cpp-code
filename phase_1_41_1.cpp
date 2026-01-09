#include<bits/stdc++.h>
using namespace std;
const int N = 1e7 + 9;
int arr[N];
int counter;
int main(){
    
        int n , k; cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        for(int i = 1; i <= n; i++){
            if(arr[i] % k == 0) counter++;
        }
        cout << counter << '\n';
    return 0;
}