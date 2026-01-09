#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        int n; cin >> n;
        int arr[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        vector<int> v;
        queue<int> a , b;
        sort(arr + 1 , arr + n + 1);
        for(int i = 1; i <= n / 2; i++){
            a.push(arr[i]);
        }
        for(int i = (n / 2) + 1; i <= n; i++){
            b.push(arr[i]);
        }
        for(int i = 1; i <= n; i++){
            if(i % 2 == 0){
                v.push_back(a.front());
                a.pop();
            }
            else{
                v.push_back(b.front());
                b.pop();
            }
        }
        int sphere_of_cheap = 0;
        if(n % 2 == 0){
            for(int i = 1; i < v.size() - 2; i++){
               if(v[i] < v[i + 1] && v[i] < v[i - 1]){
                sphere_of_cheap++;
               }
           }
           cout << sphere_of_cheap << '\n';
        }
        else{
            for(int i = 1; i < v.size() - 1; i++){
               if(v[i] < v[i + 1] && v[i] < v[i - 1]){
                sphere_of_cheap++;
                }
            }
            cout << sphere_of_cheap << '\n';
        }
        for(auto x: v){
            cout << x << ' ';
        }
        cout << '\n';
    return 0;
}