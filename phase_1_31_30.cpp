#include<bits/stdc++.h>
using namespace std;
int sum = 1;
int f(int a , int b , int i){
      if(i > b) return a;
       sum =10 * f(a , b , i + 1);
      return sum;
}
int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int temp = n;
        int r , x , counter = 0 , counter1 = 0, number_of_zero = 0;
        while(temp > 0){
            x = temp % 10;
            if(x != 0){
                counter1++;
            }
            temp = temp / 10;
        }
        cout << counter1 << '\n';
        while(n > 0){
            r = n % 10;
            if(r != 0){
                cout << f(r , counter + number_of_zero , 1) << ' ';
                counter++;
            }
            else {
                number_of_zero++;
            }
            n = n / 10;
        }
        cout << '\n';
    }
    return 0;
}