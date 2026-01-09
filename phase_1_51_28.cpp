#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int t; cin >> t;
        while(t--){
            deque<int > q;
            int n; cin >> n;
            for(int i = 1; i <= n; i++){
                int a; cin >> a;
                q.push_back(a);
            }
            long long  sum1 = 0; long long sum2 = 0;
            while(!q.empty()){
               if(!q.empty()) sum1 += q.front();
               if(!q.empty())q.pop_front();
               if(!q.empty()) sum1 += q.front();
               if(!q.empty()) q.pop_front();
                

               if(!q.empty()) sum2 += q.back();
               if(!q.empty()) q.pop_back();
               if(!q.empty()) sum2 += q.back();
               if(!q.empty()) q.pop_back();
            }
            if(sum1 > sum2) cout << "Masha" << '\n';
            else if(sum1 < sum2) cout << "The Bear" << '\n';
            else cout << "Draw" << '\n';
        }
    return 0;
}