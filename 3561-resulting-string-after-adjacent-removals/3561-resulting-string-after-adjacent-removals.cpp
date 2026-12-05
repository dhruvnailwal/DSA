class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for (auto i : s) {
            if (!st.empty()) {

                char ch = i;
                char t = st.top();

                int a = (ch - 'a') % 26;
                int b = (t - 'a') % 26;

                if (abs(a - b) == 1 || abs(a - b) == 25) {
                    st.pop();
                }

                else {
                    st.push(i);
                }

            } 
            
            else {
                st.push(i);
            }
        }

        string ans = "";

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna