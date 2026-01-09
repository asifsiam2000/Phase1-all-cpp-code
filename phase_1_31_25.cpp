#include<bits/stdc++.h>
using namespace std;
int counter = 0;
void f(int s , int e){
    if(s > e) return;
    if(s == e){
        counter++;
        return;
    }
    f(s + 1 , e);
    f(s + 2 , e);
    f(s + 3 , e);
}
int main(){
    int s , e; cin >> s >> e;
    f(s , e);
    cout << counter << '\n';
    return 0;
}