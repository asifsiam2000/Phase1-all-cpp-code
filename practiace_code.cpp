#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 2e5 + 9;
void solve(){
    int n; cin >> n;
    string s; cin >> s;
    for(char c1 = 'a'; c1 <= 'z'; c1++){
    	string ss = "";
    	ss += c1;
    	if(s.find(ss) == -1){
    		cout << ss << '\n';
    		return;
    	}
    	for(int c2 = 'a'; c2 <= 'z'; c2++){
    		string sss = "";
    		sss += s[c1];
    		sss += s[c2];
    		if(s.find(sss) == -1){
    			cout << sss << '\n';54
    			return 0;
    		}
    		for(int c3 = 'a'; c3 <= 'z'; c3++){
    			string ssss = "";
    			ssss += s[c1];
    			ssss += s[c2];
    			ssss += s[c3];
    			if(s.find(ssss) == -1){
    				cout << ssss << '\n';
    				return;
    			}
    		}
    	}
    }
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