#include<bits/stdc++.h>
int arr[505][505];
int n;
void swaping_row(int row1 ,int row2){
    for(int i = 0; i < n; i++){
        int temp = arr[row1][i];
        arr[row1][i] = arr[row2][i];
        arr[row2][i] = temp;
    }
}
void swaping_colom(int colom1,int colom2){
    for(int i = 0; i < n; i++){
        int temp = arr[i][colom1];
        arr[i][colom1] = arr[i][colom2];
        arr[i][colom2] = temp;
    }
}
using namespace std;
int main(){
    int x , y; cin >> n >> x >> y;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> arr[i][j];
        }
    }
    swaping_row(x , y);
    swaping_colom(x , y);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << arr[i][j] << " ";
        }
        cout << '\n';
    }
    return 0;
}