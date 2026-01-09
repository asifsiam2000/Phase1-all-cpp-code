#include<bits/stdc++.h>
using namespace std;
int print(deque<pair<int, int>> left_posi , deque<pair<int, int>> right_posi){
    int total_apples = 0;
    while(1){
            if(right_posi.empty()) break;
            total_apples += right_posi[0].second;
            right_posi.pop_front();
            if(left_posi.empty()) break;
            total_apples += left_posi[0].second;
            left_posi.pop_front();
        }
        return total_apples;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n; 
        deque<pair<int, int>> right_posi;
        deque<pair<int  , int>> left_posi;
        while(n--){
            int a , b; cin >> a >> b;
            if(a < 0){
                left_posi.push_back(make_pair(a , b));
            }
            else{
                right_posi.push_back(make_pair(a , b));
            }
        }
        sort(right_posi.begin() , right_posi.end());
        sort(left_posi.begin() , left_posi.end());
        reverse(left_posi.begin() , left_posi.end());
        int total_apples = print(left_posi , right_posi);
        int max_total_apples = max(total_apples , print(right_posi , left_posi));
        cout << max_total_apples << '\n';
    return 0;
}