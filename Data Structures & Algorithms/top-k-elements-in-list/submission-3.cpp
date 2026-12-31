class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for (int x : nums) {
            mp[x]++;
        }

        vector<pair<int, int>> vec;
        for (auto& a : mp) {
            vec.push_back({a.second, a.first});
        }

        sort(vec.rbegin(), vec.rend());

        vector<int> ans;
        for (int i = 0; i < k; i++) {
            ans.push_back(vec[i].second);
        }
        return ans;
    }
};