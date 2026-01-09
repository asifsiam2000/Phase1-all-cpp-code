#include<bits/stdc++.h>
using namespace std;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
		int n; cin >> n;
		int arr[n + 1] , pri_sum[n + 1];
		pri_sum[0] = 0;
		for(int i = 1; i <= n; i++){
			cin >> arr[i];
			pri_sum[i] = pri_sum[i - 1] + arr[i];
			pri_sum[i] %= n;
			pri_sum[i] = (n + pri_sum[i]) % n;
		}
		map<int , int> mp;
		mp[pri_sum[0]]++;
		long long ans = 0;
		for(int i = 1; i <= n; i++){
            ans += mp[pri_sum[i]];
			mp[pri_sum[i]]++;
		}
		cout << ans << '\n';
	return 0;
}