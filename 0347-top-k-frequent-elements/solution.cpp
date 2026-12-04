class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    vector<int> ans;
    unordered_map<int, int> count;
    for (int x : nums) {
        count[x]++;
    }

    multimap<int, int, greater<int>> freq;
    for (auto& p : count) {
        freq.insert({p.second, p.first});
    }

    for (auto& p : freq) {
        if (k == 0) break;
        ans.push_back(p.second);
        k--;
    }

    return ans;
}

};
