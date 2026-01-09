#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            string s; cin >> s;
            char first_char = s[0] , last_char = s[s.size() - 1];
            vector<pair<char , int>> v;
            for(int i = 0; i < s.size(); i++){
                v.push_back(make_pair(s[i] , i + 1));
            }
            sort(v.begin() , v.end());
            sort(s.begin() , s.end());
            if(first_char == last_char){
                int cnt = 0;
                for(int i = 0; i < s.size(); i++){
                    if(s[i] == first_char){
                        cnt++;
                    }
                }
                cout << 0 << " " << cnt << '\n';
                for(int i = 0; i < v.size(); i++){
                    if(v[i].first == first_char){
                        cout << v[i].second << ' ';
                    }
                }
                cout << '\n';
            }
            else if(first_char < last_char){
                int cost = 0;
                int visit = 0;
                for(int i = 0; i < s.size() - 1; i++){
                    if(s[i] >= first_char && s[i] <= last_char && s[i + 1] <= last_char){
                        cost += abs(s[i] - s[i + 1]);
                        visit++;
                    }
                }
                visit++;
                cout << cost << ' ' << visit << '\n';
                for(int i = 0; i < v.size(); i++){
                    if(v[i].first >= first_char && v[i].first <= last_char){
                        cout << v[i].second << ' ';
                    }
                }
                cout << '\n';
            }
            else{
                int cost = 0;
                int visit = 0;
                for(int i = 0; i < s.size() - 1; i++){
                    if(s[i] >= last_char && s[i] <= first_char && s[i + 1] <= first_char){
                        cost += abs(s[i] - s[i + 1]);
                        visit++;
                    }
                }
                visit++;
                cout << cost << ' ' << visit << '\n';
                for(int i = v.size() - 1; i >= 0; i--){
                    if(v[i].first >= last_char && v[i].first <= first_char){
                        cout << v[i].second << ' ';
                    }
                }
                cout << '\n';
            }
        }
    return 0;
}