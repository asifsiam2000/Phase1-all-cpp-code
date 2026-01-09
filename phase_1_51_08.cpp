#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        map<int , int> frequency;
        vector<int> order;
        int x;
        while(cin >> x){
            if(frequency[x] == 0){
                order.push_back(x);
            }
            frequency[x]++;
        }
        for(auto y: order){
            cout << y << ' ' << frequency[y] << '\n';
        }
    return 0;
}