#include<bits/stdc++.h>
using namespace std;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
		int t; cin >> t;
		while(t--){
			deque<char> q;
		set<char> s;
		int n; cin >> n;
		char str[n];
		for(int i = 0; i < n; i++){
			cin >> str[i];
		}
		for(int i = 0; i < n; i++){
			s.insert(str[i]);
		}
		for(auto x: s){
			q.push_back(x);
		}
		map<char , char > m;
		int deque_size = q.size();
		int a = deque_size - 1;
		for(int i = 0; i < (deque_size + 1) / 2 ; i++){
             m[q[i]] = q[a];
			 m[q[a]] = q[i];
			 a--;
		}
		for(int i = 0; i < n; i++){
			cout << m[str[i]];
		}
		cout << '\n';
		}
	return 0;
}