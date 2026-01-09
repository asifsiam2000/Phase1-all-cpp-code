#include<bits/stdc++.h>
using namespace std;
const int MAX = 3e4;
int counter;
int f(int x){
    // using lamda function 
    auto get_height = [&] (int a){
        return (a * (a + 1) + (a * (a - 1) / 2)) <= x;
    };
    int l = 1 , r = MAX , max_height = 0;
    while(l <= r){
        int mid = l + (r - l) / 2;
        if(get_height(mid)){
            max_height = mid;
            l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }
    return max_height;
}
int print(int num){
    if(num <= 1) return 0;
    else{
        counter++;
        int height = f(num);
        print(num - (height * (height + 1) + (height * (height - 1)) / 2));
        return counter;
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int n; cin >> n;
            int cnt = print(n);
            cout << cnt << '\n';
            counter = 0;
        }
    return 0;
}