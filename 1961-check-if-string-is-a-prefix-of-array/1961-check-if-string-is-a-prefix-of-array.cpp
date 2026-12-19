class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        string temp = "";
        int i = 0;

        for(auto j : words){
            if(temp == s) return true;
            for(auto k : j){
                if(s[i] == k){
                    temp += k;
                    i++;
                }
                else{
                    return false;
                }
            }
        }

        if(temp == s) return true;
        
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna