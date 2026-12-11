#include<iostream>
#include<queue>
using namespace std;
void print(queue<int>&q){
    int n = q.size();
    while(n--){
        cout<<q.front();
    }
}
int main(){
    queue<int>q;
    q.push(10); // add at back.
    q.push(20);
    q.push(39);
    q.pop(); // remove from the front..
    q.push(50);
    cout<<q.size()<<endl;
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
}