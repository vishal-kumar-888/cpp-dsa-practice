class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // sort(nums.begin(),nums.end());
        // int ans = 1;
        // for(int i=1;i<nums.size();i++){
        //     if(nums[i-1] == nums[i]-1) {
        //         ans++;
        //     }
        // }
        // return ans;
        if (nums.empty())
            return 0;

        unordered_set<int> s(nums.begin(), nums.end());

        int max_len = 0;

        // 2. Iterate through unique elements in the set: O(n) total time
        for (int num : s) {
            // Only start counting if 'num' is the START of a sequence
            // (i.e., num - 1 is NOT in the set)
            if (s.find(num - 1) == s.end()) {
                int curr_num = num;
                int curr_len = 1;

                // Count upward while consecutive numbers exist
                while (s.find(curr_num + 1) != s.end()) {
                    curr_num++;
                    curr_len++;
                }

                max_len = max(max_len, curr_len);
            }
        }

        return max_len;
    }
};
