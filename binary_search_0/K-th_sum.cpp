#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int n;
long long k;
int a[N] , b[N];
int get_counter(int lim){
    int l = 1, r = n , ans = 0;
    while(l <= r){
        int mid = l + (r - l) / 2;
        if(b[mid] <= lim){
            ans = mid ;
            l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }
    return ans;
}
bool f(int x){
    long long  counter = 0;
    for(int i = 1; i <= n; i++){
       counter += get_counter(x - a[i]);
    }
    return counter >= k;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        cin >> n >> k;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for(int i = 1; i <= n; i++){
            cin >> b[i];
        }
        sort(a + 1 , a + n + 1);
        sort(b + 1 , b + n + 1);
        int l = 0 , r = 2e9 , ans = 0;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(f(mid)){
                ans = mid;
                r = mid - 1; 
            }
            else{
                l = mid + 1;
            }
        }
        cout << ans << '\n';
    return 0;
}