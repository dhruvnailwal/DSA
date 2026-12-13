class Solution {
public:
    bool isnum(char ch) { return ch >= 0 && ch <= '9'; }

    string replaceDigits(string s) {
        int n = s.size();

        for (int i = 0; i < n ; i += 2) {

            if (i + 1 < n && isnum(s[i + 1])) {
                int j = s[i + 1] - '0';
                char ch = (int)s[i] + j;
                s[i + 1] = ch;
            }

        }

        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna