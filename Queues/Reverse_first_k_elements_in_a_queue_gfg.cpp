class Solution {
  public:
    queue<int> reverseFirstK(queue<int> q, int k) {
        int n = q.size();
        stack<int>st;
        if(k>q.size()) return q;
        else{
        for(int i = 1;i<=k;i++){
            st.push(q.front());
            q.pop();
        }
        while(!st.empty()){
            q.push(st.top());
            st.pop();
        }
        for(int i = 1;i<=n-k;i++){
            q.push(q.front());
            q.pop();
        }
        return q;
        }
    }
};