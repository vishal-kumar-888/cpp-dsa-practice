class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> maxHeap;
        unordered_map<int,int> freq;

        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }

        for (auto& p : freq) {
            int el = p.first;
            int f = p.second;
            maxHeap.push({f, el});
        }

        vector<int> ans;
        while (k--) {
            auto p = maxHeap.top();
            maxHeap.pop();
            ans.push_back(p.second);
        }

        return ans;
    }
};
