#include<bits/stdc++.h>
using namespace std;

int main() {
	int n; cin >> n;
	double sumation  = 0;
	for(int i = 1; i <= n; i++){
		sumation  = sumation +  1.0 / i;
	}
	cout << fixed << setprecision(4) << sumation  <<'\n';
	return 0;
}