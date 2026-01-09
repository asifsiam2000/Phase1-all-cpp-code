#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            string order; cin >> order;
            string a , b; cin >> a >> b;
            int n = a.size(); bool flag = false;
            for(int i = 0; i < n; i++){
                if(a[i] != b[i]){
                    int position_of_ai = 0;
                    for(int j = 0; j < order.size(); j++){
                        if(a[i] == order[j]){
                            position_of_ai = j;
                            break;
                        }
                    }
                    int position_of_bi = 0;
                    for(int j = 0; j < order.size(); j++){
                        if(b[i] == order[j]){
                            position_of_bi = j;
                            break;
                        }
                    }
                    if(position_of_ai < position_of_bi) cout << "<\n";
                    else cout << ">\n";
                    flag = true;
                    break;
                }
            }
            if(!flag) cout << "=\n";
        }
    return 0;
}