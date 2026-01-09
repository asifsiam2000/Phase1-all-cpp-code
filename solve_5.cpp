#include<bits/stdc++.h>
using namespace std;
const int N = 1e6 + 9;
int arr[N];
vector<int> m(vector<int> &l , vector<int> &r){
    vector<int> ans;
    int i = 0 , j = 0;
    while(i < l.size() && j < r.size()){
        if(l[i] < r[j]){
            ans.push_back(l[i]);
            i++;
        }
        else{
            ans.push_back(r[j]);
            j++;
        }
    }
    while(i < l.size()){
        ans.push_back(l[i]);
        i++;
    }
    while(j < r.size()){
        ans.push_back(r[j]);
        j++;
    }
    return ans;
}
vector<int> merge_sort(int l , int r){
    if(l == r) return vector<int>({arr[l]});
    int mid = (l + r) / 2;
    auto L = merge_sort(l , mid);
    auto R = merge_sort(mid + 1 , r);
    return m(L , R);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        auto ans = merge_sort(0 , n - 1);
        for(auto x: ans){
            cout << x << ' ';
        }
        cout << '\n';
    return 0;
}