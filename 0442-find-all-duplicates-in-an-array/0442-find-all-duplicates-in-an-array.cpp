class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();
        vector<int> freq(n + 1, 0);
        vector<int> res;
        for (int i = 0; i < n; i++) {
            freq[nums[i]]++;

            if (freq[nums[i]] == 2) {
                res.push_back(nums[i]);
            }
        }
        return res;
    }
};