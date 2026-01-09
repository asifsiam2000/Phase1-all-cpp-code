#include<bits/stdc++.h>
using namespace std;
const int N = 1e6 + 9;
int arr[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        for(int i = 1; i < N; i++){
            for(int j = i; j < N; j += i){
                arr[j]++;
            }
        }
        for(int i = 4; i <= n; i++){
               if(arr[n - i] > 2 && arr[i] > 2){
                cout << i << " " << n - i;
                return 0;
               }
        }
    return 0;
}