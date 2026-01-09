#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        queue<int> q; 
        for(int i = 1; i <= n; i++){
            int a; cin >> a;
            if(a == 1){
                int b; cin >> b;
                q.push(b);
            }
            else {
                int p; cin >> p;
                int x = q.front();
                if(x == p){
                    cout << "Yes" << '\n';
                    q.pop();
                }
                else {
                    cout << "No" << '\n';
                    q.pop();
                }
            }
        }
    return 0;
}