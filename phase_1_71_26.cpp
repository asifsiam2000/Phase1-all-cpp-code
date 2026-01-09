#include <bits/stdc++.h>
using namespace std;

const int N = 1.5e6 + 5;

// it tracks the MEX
struct DS {
	// we can track the numbers that are not present in the subarray
	// then mex is just the minimum of these numbers
	set<int> missing_numbers;
	map<int, int> mp;

	DS() {
		// initially all numbers are missing
		for (int i = 0; i < N; i++) {
			missing_numbers.insert(i);
		}
	};

	void insert(int x) {
		mp[x]++;
		if (mp[x] == 1)
			missing_numbers.erase(x);
	}

	void remove(int x) {
		mp[x]--;
		if (mp[x] == 0) {
			missing_numbers.insert(x);
		}
	}

	int getMex() {
		return *missing_numbers.begin();
	}
}ds;
void solve() {

	int n, k;
	cin >> n >> k;

	vector<int> v, a(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}

	
	for (int i = 1; i <= n; ++i) {
		ds.insert(a[i]);
		if (i >= k) {
			v.push_back(ds.getMex());
			ds.remove(a[i - k + 1]);
		}
	}

	cout << *min_element(v.begin(), v.end()) << endl;
}
int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	solve();
	return 0;
}
// Complexity: O(n logn)