public class Solution {
    public int CoinChange(int[] coins, int amount) {
        if(amount == 0) return 0;

        if(coins.Min() > amount) return -1;

        var dp = new int[amount + 1];
        dp[0] = 0;
        for(int i = 1; i <= amount; i++) 
        {
            dp[i] = amount+1;
            foreach(var v in coins)
            {
                if(v<=i && dp[i - v] + 1 < dp[i]) 
                {
                    dp[i] = dp[i-v] + 1;
                }
            }
        }
        if(dp[amount] == amount + 1) return -1;
        return dp[amount];
    }
}
