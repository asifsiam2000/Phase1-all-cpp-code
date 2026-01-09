#include<bits/stdc++.h>
using namespace std;
const int N = 1e3 + 9;
struct Deque{
    int arr[2*N];
    int start = N , end = N - 1;
    void push_front(int x){
        arr[--start] = x;
    }
    void push_back(int x){
        arr[++end] = x;
    }
    void pop_front(){
        if(start > end){
            cout << "deque is empty don't pop front" << '\n';
        }
        start++;
    }
    void pop_back(){
        if(start > end){
            cout << "deque is empty don't pop back" << '\n';
        }
        end--;
    }
    int front(){
        if(start > end){
            cout << "deque is empty don't front" << '\n';
            return 0;
        }
        return arr[start];
    }
    int back(){
        if(start > end){
            cout << "deque is empty don't back" << '\n';
            return 0;
        }
        return arr[end];
    }
};
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
       Deque q;
       q.push_front(10); 
       q.push_front(20); 

       q.push_back(30); 
       q.push_back(40); 

       cout << q.front() << '\n';
       cout << q.back() << '\n';
       q.pop_front();
       cout << q.front() << '\n';
       cout << q.back() << '\n';
       q.pop_back();
       cout << q.front() << '\n';
       cout << q.back() << '\n';
       q.pop_front();
       cout << q.front() << '\n';
       cout << q.back() << '\n';
       q.pop_back();

       cout << q.front() << '\n';
       cout << q.back() << '\n';

       q.pop_front();
       q.pop_back();
    return 0;
}