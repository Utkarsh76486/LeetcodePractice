class Solution {
public:
    int f(int i,vector<int> &dp){
        if(i==0) return 0;
        if(i==1 || i==2) return 1;

    if(dp[i]!=-1) return dp[i];
    int left=f(i-1,dp);
    int mid=f(i-3,dp);
    int right=f(i-2,dp);
    dp[i]=left+right+mid;
    return dp[i];    
    }
    int tribonacci(int n) {
        vector<int> dp(n+1,-1);
        return f(n,dp);
    }
};