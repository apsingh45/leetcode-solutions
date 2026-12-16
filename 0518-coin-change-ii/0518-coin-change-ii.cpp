class Solution{
public:
    int helper(int i,int amount,vector<int>& coins,vector<vector<int>> &dp){
        if(amount == 0) return 1;

        if(i == coins.size() || amount < 0) return 0;

        if(dp[i][amount] != -1) return dp[i][amount];

        int take = helper(i,amount-coins[i],coins,dp);
        int notTake = helper(i+1,amount,coins,dp);

        return dp[i][amount] = take + notTake;
    }

    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n+1,vector<int>(amount+1,-1));
        return helper(0,amount,coins,dp);
    }
};

class Solution1 {
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();

        vector<vector<int>> dp(n+1, vector<int>(amount+1, 0));

        for(int i = 0; i <= n; i++){
            dp[i][0] = 1;
        }

        for(int i = n-1; i >= 0; i--){
            for(int j = 1; j <= amount; j++){

                int take = 0;
                int notTake = dp[i+1][j];

                if(j >= coins[i]){
                    take = dp[i][j-coins[i]];
                }

                dp[i][j] = take + notTake;
            }
        }

        return dp[0][amount];
    }
};