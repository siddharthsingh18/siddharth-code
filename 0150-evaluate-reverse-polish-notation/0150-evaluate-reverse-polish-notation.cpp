class Solution {
public:
    int evalRPN(vector<string>& tokens) {

        stack<long long> st;

        for (string s : tokens) {

            // If s is an operator
            if (s == "+" || s == "-" || s == "*" || s == "/") {

                long long a = st.top();
                st.pop();

                long long b = st.top();
                st.pop();

                if (s == "+")
                    st.push(b + a);

                else if (s == "-")
                    st.push(b - a);

                else if (s == "*")
                    st.push(b * a);

                else if (s == "/")
                    st.push(b / a);
            }

            // If s is a number
            else {
                st.push(stoll(s));
            }
        }

        return st.top();
    }
};