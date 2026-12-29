class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            p;
        for (int x : nums) {
            mp[x]++;
        }

        for (auto x : mp) {
            p.push({x.second, x.first});
            if (p.size() > k) {
                p.pop();
            }
        }

        vector<int> res;
        while (!p.empty()) {
            res.push_back({p.top().second});
            p.pop();
        }
        return res;
    }
};