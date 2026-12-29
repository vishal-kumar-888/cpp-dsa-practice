
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        // Step 1: Difference Array
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        // Step 2: Prefix Sum + Step 3: Greedy
        int active = 0;
        int ans = 0;
        int dark = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];

            if (active == 0) {
                dark++;
            } else {
                ans += (dark + 2) / 3;
                dark = 0;
            }
        }

        // Handle dark segment at the end
        ans += (dark + 2) / 3;

        return ans;
    }
};

