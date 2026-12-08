class Solution {
  public:
    string preToInfix(string &s) {
        stack<string> st;
        int n = s.length();
        
        for (int i = n - 1; i >= 0; i--) {
            char ch = s[i];
            
            if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '^') {
                string left = st.top();
                st.pop();
                string right = st.top();
                st.pop();
                
                string expr = "(" + left + ch + right + ")";
                st.push(expr);
            } else {
                st.push(string(1, ch));
            }
        }
        
        return st.top();
    }
};