#include<iostream>
#include<queue>
#include<stack>
using namespace std;
int main(){
    stack<int>st;
    queue<int>q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    while(!q.empty()){
        st.push(q.front());
        q.pop();
    }

    while(!st.empty()){
        q.push(st.top());
        st.pop();
    }

    cout<<"Reverse queue is :";

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;
}