class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
         int n= nums.size();
        vector<int> res(n);
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        int left=0;
        for(int i=0;i<n;i++){
            int right=sum-left-nums[i];

            res[i]=(nums[i]*i-left)+(right-nums[i]*(n-i-1));
            left+=nums[i];
        }
        return res;
    }
};