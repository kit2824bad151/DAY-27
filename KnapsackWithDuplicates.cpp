class Solution {
    int solve(vector<int>& val, vector<int>& wt,int n, int capacity){
        if(n==0 || capacity==0){
            return 0;
        }
        if(wt[n-1]<=capacity){
            int include=val[n-1]+solve(val,wt,n,capacity-wt[n-1]);
            int exclude=solve(val,wt,n-1,capacity);
            return max(include,exclude);
        }
        else{
            return solve(val,wt,n-1,capacity);
        }
    }
  public:
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        // code here
        int n=val.size();
        return solve(val,wt,n,capacity);
        
        
    }
};
