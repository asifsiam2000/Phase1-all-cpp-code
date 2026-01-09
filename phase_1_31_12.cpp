#include<bits/stdc++.h>
using namespace std;
int  counter;
int f(string s, int a){
     if(a > s.size()){
        return 0;
     }
     if(s[a] == 'a' || s[a] == 'e' || s[a] == 'i' || s[a] == 'o' || s[a] == 'u' || s[a] == 'A' || s[a] == 'E' || s[a] == 'I' || s[a] == 'O' || s[a] == 'U'){
        counter++;
     }
     f(s , a + 1);
     return counter;
}
int main(){
    string s; getline(cin , s);
    cout << f(s , 0) << '\n';
    return 0;
}