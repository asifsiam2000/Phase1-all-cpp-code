#include<bits/stdc++.h>
using namespace std;
int arr1[100];
int divisor(int arr[] , int n){
    int max_count = 0;
    for(int i = 0; i < n; i++){
        int count = 0;
        for(int j = 1; j <= arr[i]; j++){
            if(arr[i] % j == 0){
                count++;
            }
        }
        for(int i = 0; i < n; i++){
            arr1[i] = count;
        }
        
    }
    return max_count;
}
int paliondrom(int arr[] , int n){
    int coun = 0;
    for(int i = 0; i < n; i++){
        if((arr[i] < 10) || arr[i] == 11 || arr[i] == 22 || arr[i] == 33 || arr[i] == 44 || arr[i] == 55 || arr[i] == 66 || arr[i] == 77 || arr[i] == 88 || arr[i] == 99){
            coun++;
        }
    }
    return coun;
}
bool prime_number(int n){
    if(n == 1) return false;
    for(int i = 2; i < n / 2; i++){
        if((n % i == 0 && n != 2)){ 
            return false;
        }
    }
    return true;
}
int max_function(int arr[] , int n){
    int maximum = INT_MIN;
    for(int i = 0; i < n; i++){
        maximum = max(maximum , arr[i]);
    }
    return maximum;
}
int min_function(int arr[] , int n){
    int minimum = INT_MAX;
    for(int i = 0; i < n; i++){
        minimum = min(minimum , arr[i]);
    }
    return minimum;
}
int main(){
    int n; cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    cout <<"The maximum number : " << max_function(arr , n) << '\n'; 
    cout <<"The minimum number : " << min_function(arr , n) << '\n'; 
    int ans = 0;
    for(int i = 0; i < n; i++){
        ans += prime_number(arr[i]);
    }
    cout << "The number of prime numbers : " << ans << '\n';
    cout << "The number of palindrome numbers : " << paliondrom(arr , n) << '\n';
    cout << "The number that has the maximum number of divisors : " << divisor(arr , n) << '\n';

    return 0;
}