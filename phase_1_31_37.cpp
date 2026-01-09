#include<bits/stdc++.h>
using namespace std;
int main(){ 
    int t; cin >> t;
    while(t--){
        int a , b , c; cin >> a >> b >> c;
        int maximum = max(a , max(b , c));
        if(maximum == a){
            if(b == c){
                if(a - (2 * b) == (2 * b) - c) cout << "yes" << '\n';
                else cout << "no" << '\n';
            }
            else if(b > c){
                int counter = 0;
                for(int i = 1; i < a; i++){
                    if((a - b) == b - (c * i)){
                        counter = 1; 
                        break;
                    }
                }
                if(counter == 1) cout << "yes" << '\n';
                else cout << "no" << '\n';
            }
            else {
                int counter = 0;
                for(int i = 1; i < a; i++){
                    if(a - (b * i) == (b * i) - c){
                        counter = 1;
                        break;
                    }
                }
                if(counter == 1) cout << "yes" << '\n';
                else cout << "no" << '\n';
            }
        }


        else if(maximum == b){
            if(a == c){
                if((a * 2) - b == b - c) cout << "yes" << '\n';
                else cout << "no" << '\n';
            }
            else if(a < c){
                int counter = 0;
                for(int i = 1; i < b; i++){
                    if((a * i) - b  == (b - c)){
                        counter = 1;
                        break;
                    }
                }
                if(counter == 1) cout << "yes" << '\n';
                else cout << "no" << '\n';
            }
            else{
                int counter = 0;
                for(int i = 1; i < 12; i++){
                    if((c * i) - b == (b - a)){
                        counter = 1;
                    }
                }
                if(counter == 1) cout << "yes" << '\n';
                else cout << "no" << '\n';
            }
        }

        else {
             if(a == b){
                if((b * 2) - a == c - (b * 2)) cout << "yes" << '\n';
                else cout << "no" << '\n';
             }
             else if(a > b){
                int counter = 0;
                for(int i = 0; i < c; i++){
                    if((b * i) - a == c - (b * i)){
                        counter = 1;
                        break;
                    }
                }
                if(counter == 1) cout << "yes" << '\n';
                else cout << "no" << '\n';
             }
            else {
                int counter = 0;
                for(int i = 1; i < c; i++){
                    if(b - (a * i) == c - b){
                        counter = 1;
                        break;
                    }
                }
                if(counter == 1) cout << "yes" << '\n';
                else cout << "no" << '\n';
            } 
        }
    }
    return 0;
}