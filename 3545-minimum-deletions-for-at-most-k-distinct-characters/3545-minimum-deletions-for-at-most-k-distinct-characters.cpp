class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;

        for(auto i : s){
            mp[i]++;
        }

        priority_queue<pair<int,char> , vector<pair<int,char>> , greater<pair<int,char>>> pq;

        for(auto it : mp){
            pq.push({it.second,it.first});
        }

        int ans = 0;

        while(!pq.empty() && pq.size() > k){
            ans += pq.top().first;
            pq.pop();
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna