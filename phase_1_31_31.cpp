#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin >> t;
    while(t--){
        int a , b; cin >> a >> b;
        int counter = 0;
        if(a == b){
            counter = 0;
        }
        else if(a > b){
           if(a - b >= 10){
               if((a - b) % 10 == 0){
                counter = (a - b) / 10;
               }
               else {
                counter = (a - b) / 10 + 1;
               }
            }
           else{
            counter = 1;
           }
        }
        else if(b > a){
           if(b- a >= 10){
               if((b - a) % 10 == 0){
                counter = (b - a) / 10;
               }
               else {
                counter = (b - a) / 10 + 1;
               }
            }
           else{
            counter = 1;
           }
        }
        cout << counter << '\n';
    }
    return 0;
}