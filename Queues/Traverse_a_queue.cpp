#include<iostream>
#include<queue>
using namespace std;
 void print (queue<int>& q){
    int n = q.size();
    while(n--){
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();

    }
    cout<<endl;
 }

 int main(){
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    print(q);
    q.pop();
    q.push(40);
    cout<<q.size()<<endl;
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
    print(q);
 }