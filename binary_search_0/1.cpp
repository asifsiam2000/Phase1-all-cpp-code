#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N];
int n;
long long s;
bool f(int value){
    long long sum = 0;
    for(int i = 1; i <= n; i++){
        sum += (arr[i]) / value; 
    }
    return sum >= s;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> s;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        int ans = -1  , l = 1 , r = 1e9;
        while(l <= r){
            int mid = (l + r) / 2;
            if(f(mid)){
                ans = mid;
                l = mid + 1;
            } 
            else{
                r = mid - 1;
            }
        }
        cout << ans << '\n';
    return 0;
}