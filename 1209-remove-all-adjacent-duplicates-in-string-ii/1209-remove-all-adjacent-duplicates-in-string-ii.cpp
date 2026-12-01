class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char, int>> st;

        for (auto i : s) {

            if (!st.empty() && st.top().first == i) {

                st.top().second++;

                if (st.top().second == k) {

                    st.pop();
                }

            }

            else {

                st.push({i, 1});
            }
        }

        string ans = "";

        while (!st.empty()) {

            for (int i = 0; i < st.top().second; i++) {
                ans += st.top().first;
            }

            st.pop();
        }

        if (!ans.empty())
            reverse(ans.begin(), ans.end());

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna