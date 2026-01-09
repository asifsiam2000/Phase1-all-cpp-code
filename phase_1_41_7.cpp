#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k; cin >> n >> k;
        int counter = 0;
        while(n > 0){
             counter++;
             n = n / k;
        }
        cout << counter << '\n';
    return 0;
}