class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char curr : s) {
            if (curr == '(' || curr == '[' || curr == '{') {
                st.push(curr);
            } else {                                   // curr is a closer: ) ] }
                if (st.empty()) return false;          // nothing left to match
                char top = st.top();
                if ((curr == ')' && top == '(') ||
                    (curr == ']' && top == '[') ||
                    (curr == '}' && top == '{')) {
                    st.pop();                          // matched pair, remove opener
                } else {
                    return false;                      // wrong pairing
                }
            }
        }
        return st.empty();                             // no unclosed openers remain
    }
};