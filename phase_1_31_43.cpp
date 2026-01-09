#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n];
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        int counter = 0;
        for(int i = 0; i < n; i++){
            if(arr[i] == 0){
                counter = 0;
                break;
            }
            else if(arr[i] < 0){
                counter++;
            }
        }
        if(counter == 0 || counter % 2 == 0){
            cout << 0 << '\n';
        }
        else {
            cout << 1 << '\n';
        }

    }
    return 0;
}