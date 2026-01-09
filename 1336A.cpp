#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            int a , b; cin >> a >> b;
            int min_element = min(a , b);
            int max_element = max(a , b);
            if(a != 0 && b != 0){
                int ans = max_element / min_element;
                if(ans > 1){
                    cout << min_element << '\n';
                }
                else{
                    int ans_2 = (a / 3) + (b / 3);
                    int x = (a % 3) + (b % 3);
                    ans_2 += (x / 3);
                    cout << ans_2 << '\n';
                    // cout << "kdj" << '\n';
                }
            } 
            else{
                cout << 0 << '\n';
            }
        }
    return 0;
}