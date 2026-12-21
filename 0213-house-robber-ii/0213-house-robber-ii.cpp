class Solution {
public:

    int helper(vector<int>& nums,int st,int end){
        int n=end-st+1;
        vector<int> dp(n);
        dp[0]=nums[st];
        dp[1]=max(nums[st],nums[st+1]);
        for(int i=2;i<n;i++){
            dp[i]=max(dp[i-1],dp[i-2]+nums[st+i]);
        }
        return dp[n-1];  //ye function same hai jo house robber 1 me hua 
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);

        return max(helper(nums,0,n-2),helper(nums,1,n-1)); 
        //ye call kr rha hai agar last ignore ho ya to first ka max
    }
};