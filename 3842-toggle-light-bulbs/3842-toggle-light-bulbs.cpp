class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,bool> mp;

        for(auto i : bulbs){
            if(!mp.count(i)) mp[i] = true;
            else if(mp[i] == true) mp[i] = false;
            else mp[i] = true;
        } 

        vector<int> ans;

        for(auto it : mp){
            if(it.second == true) ans.push_back(it.first);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna