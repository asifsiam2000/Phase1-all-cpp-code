#include<bits/stdc++.h>
using namespace std;
int arr1[1005];
void even_indices(int arr[], int n, int a){
    if(n < 0) return;
    arr1[a] = arr[n - 1];
    even_indices(arr, n - 2, a + 1);
}
void even_odd_indices(int arr[], int n, int a){
    if(n < 0) return;
    arr1[a] = arr[n];
    even_odd_indices(arr, n - 2, a + 1);
}   
int main(){
    int n; cin >> n;
    int arr[n + 1];
    for(int i = 1; i <= n; i++){
        cin >> arr[i];
    }
    if(n % 2 == 0){
        even_indices(arr , n , 1);
        for(int i = 1; i <= (n/2); i++){
            cout << arr1[i] << ' ';
        }
    }
    else{
           even_odd_indices(arr , n , 1);
           for(int i = 1; i <= (n/2) + 1; i++){
            cout << arr1[i] << ' ';
            }
        }
    return 0;
}

