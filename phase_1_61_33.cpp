#include<bits/stdc++.h>
using namespace std;
int n , step , moves;
void solve(int disks , char start , char mid , char end){
    if(disks == 0) return;
    solve(disks - 1 , start , end , mid);
    moves++;
    if(step == moves) {
        cout << disks << " : " << start << " => " << end << '\n';
    }
    solve(disks - 1, mid , start , end);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            cin >> n >> step;
            moves = 0;
            solve(n , 'A' , 'B' , 'C');
        }
    return 0;
}