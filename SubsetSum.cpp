class Solution {
    bool solve(vector<int>& arr,int sum,int n,vector<vector<int>>& dp){
        if(sum==0){
            return true;
        }
        if(n==0){
            return false;
        }
        if(dp[n][sum]!=-1){
            return dp[n][sum];
        }
        if(arr[n-1]<=sum){
            int include=solve(arr,sum-arr[n-1],n-1,dp);
            int exclude=solve(arr,sum,n-1,dp);
            dp[n][sum]= include || exclude;
        }
        else{
            dp[n][sum]=solve(arr,sum,n-1,dp);
        }
        return dp[n][sum];
            
    }
    
  public:
    bool isSubsetSum(vector<int>& arr, int sum) {
        // code here
        int n=arr.size();
        vector<vector<int>> dp(sum+1,vector<int>(n+1,-1));
        
        return solve(arr,n,sum,dp);
        
        
    }
};