class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int lo = nums[0], hi = nums[n - 1];
        vector<int> ans;

        for (int i = 1; i < n; ++i) {
            for (int j = nums[i - 1] + 1; j < nums[i]; ++j) {
                if (j > lo && j < hi) {
                    ans.push_back(j);
                }
            }
        }

        return ans;
    }
};