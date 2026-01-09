#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 2e5 + 9;
// int diff[N];
void solve(){
    int n , m; cin >> n >> m;
    int arr[m + 1] , diff[m + 1];
    if(n == m){
    	cout << n << '\n'; 
    	return;
    }
    for(int i = 1; i <= m; i++){
    	cin >> arr[i];
    }
    sort(1 + arr , arr + m + 1);
    diff[1] = arr[1] - 1 + (n - arr[m]);
    for(int i = 2; i <= m; i++){
    	diff[i] = arr[i] - arr[i - 1] - 1;
    }
    
    sort(diff + 1 , diff + m + 1);
    // for(int i = 1; i <= m; i++){
    // 	cout << diff[i] << ' ';
    // }
    int survive;
    if(diff[m] == 1) survive = diff[m];
    else {
    	survive = diff[m] - 1;
    }
    int increse = 4;
    for(int i = m - 1; i >= 1; i--){
    	if(diff[i] - increse == 1) survive += 1;
    	if(diff[i] - increse > 0) survive += diff[i] - increse - 1;
        increse += 4;
    }
    cout << n - survive << '\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int test; cin >> test;
        while(test--){
            solve();
        }
    return 0;
}