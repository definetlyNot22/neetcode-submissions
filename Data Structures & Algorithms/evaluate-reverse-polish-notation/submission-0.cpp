class Solution {
public:
    int evalRPN(vector<string>& tokens) {
       stack<int> st;

       for(int i = 0; i < tokens.size(); i++) {
        string ch = tokens[i];
        if(ch != "+" && ch != "*" && ch != "/" && ch != "-") {
            int val = stoi(ch);
            st.push(val);
        }else{
            int op2 = st.top();
            st.pop();
            int op1 = st.top();
            st.pop();

            if(ch == "+") {
                int ans = op1 + op2;
                st.push(ans);
            }else if(ch == "-") {
                int ans = op1 - op2;
                st.push(ans);
            }else if(ch == "*") {
                int ans = op1 * op2;
                st.push(ans);
            }else{
                int ans = op1 / op2;
                st.push(ans);
            }
        }
       } 

       return st.top();
    }
};
