class Solution {
public:
   int f(int i,vector<int>& dp){
    if(i==0 || i==1) { //base case liye hai
    return 1;
    }
    if(dp[i]!=-1){  
        return dp[i];
    }

    int left=f(i-1,dp); //possible stuffs hai
    int right=f(i-2,dp);
    dp[i]=left+right; //distinct ways hai to sum
    return dp[i];
   }
    int climbStairs(int n) {
        vector<int> dp(n+1,-1);
        return f(n,dp);
    }
};