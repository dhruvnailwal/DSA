class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        int n = deck.size();
        
        sort(deck.begin(),deck.end());

        queue<int> q;

        for(int i = 0 ; i < n ; i++){
            q.push(i);
        }

        vector<int> ans(n);

        for(auto i : deck){
            ans[q.front()] = i;
            q.pop();

            if(!q.empty()){
                q.push(q.front());
                q.pop();
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna