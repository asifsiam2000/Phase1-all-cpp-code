#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 9;
int arr[N];
struct DS
{
    DS(){}
    multiset<int> ml;
    void insert(int x){
        ml.insert(x);
    }
    void erase(int x){
        ml.erase(ml.find(x));
    }
    int get_max(){
        return *(--ml.end());
    }
    int get_min(){
        return *(ml.begin());
    }
}ds;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k; cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        vector<int> maximum_vec , minimum_vec;
        for(int i = 1; i <= n; i++){
             ds.insert(arr[i]);
            if(i >= k){
               maximum_vec.push_back(ds.get_max());
               minimum_vec.push_back(ds.get_min());
               ds.erase(arr[i - k + 1]);
            }
        }
        for(auto x: minimum_vec){
            cout << x << ' ';
        }
        cout << '\n';
        for(auto x: maximum_vec){
            cout << x << ' ';
        }
        cout << '\n';
    return 0;
}