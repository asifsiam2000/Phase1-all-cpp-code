#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        long long int n, mark, ls, pm;
        int l = 1, h = n;
        while (l <= h)
        {
           int  mid  = (l + h) / 2;
           int dp = (n + 6)/ 7;
           int tm = ls * mid;
           int tpm = dp * pm;
           int total =  tm + tpm;
           if(total == mark){
            cout << n - mid;
            
           }
           if(total > mark){
            h = mid - 1;
           }
           else{
            l = mid + 1;
           }
        }
        
    return 0;
}