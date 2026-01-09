#include<bits/stdc++.h>
using namespace std;

int main(){
    int a, b, c;
    cin >> a >> b >> c;
    int d = (b* b)- (4 * a * c);
    if (d < 0){cout <<"No roots";}
    else if (d == 0) {cout << "One root: " << (-1 * b/(2 * a));}
    else {
      int x = (-1 * b+sqrt(d))/(2 * a);
      int y = (-1 * b-sqrt(d))/(2 * a);
      if (x > y) swap(x, y);
      cout << "Two roots: " << x << " " << y << endl; 
    }
}