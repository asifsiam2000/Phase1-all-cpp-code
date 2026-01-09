#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        if(n == 0){
            cout << "10" << '\n';
        }
        else if(n == 1){
            cout << n << '\n';
        }
        else{
            vector<int> ans;
            for(int i = 9; i > 1; i--){
                while(n % i == 0){
                    ans.push_back(i);
                    n = n / i;
                }
            }
            if(n != 1){
                cout << "-1" << '\n';
            }
            else{
                sort(ans.begin() , ans.end());
                for(int i = 0; i < ans.size(); i++){
                    cout << ans[i];
                }
                cout << '\n';
            }
        }
    return 0;
}