#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        int arr[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        sort(arr + 1 , arr + n + 1);
        int mid = (1 + n) / 2;
        long long total_cost = 0;
        for(int i = 1; i <= n; i++){
            total_cost += abs(arr[mid] - arr[i]);
        }
        cout << total_cost << '\n';
    return 0;
}