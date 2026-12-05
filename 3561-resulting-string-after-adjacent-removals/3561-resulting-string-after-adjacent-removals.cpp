class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        int n = s.size();

        for (int index = 0; index < n; index++) {
            int currentValue = s[index] - 'a';

            if (!st.empty()) {
                int nextValue = s[st.top()] - 'a';

                if (nextValue + 1 == currentValue ||
                    currentValue + 1 == nextValue ||
                    (s[st.top()] == 'a' && s[index] == 'z') ||
                    (s[st.top()] == 'z' && s[index] == 'a')) {
                    st.pop();
                }
                else {
                    st.push(index);
                }
            }
            else {
                st.push(index);
            }
        }

        string ans = "";

        while (!st.empty()) {
            ans += s[st.top()];
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};