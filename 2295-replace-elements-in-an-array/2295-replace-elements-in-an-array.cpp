class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int> mp;

        int n = nums.size();

        for(int i = 0 ; i < n ; i++){
            mp[nums[i]] = i;
        }

        for(auto i : operations){
            int prev = i[0];
            int newe = i[1];

            int idx = mp[prev];
            nums[idx] = newe;

            mp.erase(prev);
            mp[newe] = idx;
        }

        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna