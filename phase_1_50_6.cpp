#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n , k; cin >> n >> k;
        int arr[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        priority_queue<int> q;
        for(int i = 1; i <= n; i++){
            q.push(arr[i]);
            if(q.size() > k){
                q.pop();
            }
            if(i >= k){
              cout << q.top() << ' ';
            }
            else {
                cout << -1 << ' ';
            }
        }
    return 0;
}