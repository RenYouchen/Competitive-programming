#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
	int coins[5] = {50, 25, 10, 5, 1} ;
	int dp[7490] = {0};

	dp[0] = 1;
	for(int i = 0; i < 5; i++) {
		int coin = coins[i];
		for(int j = coin; j <= 7490; j++) {
			dp[j] += dp[j - coin];
		}
	}
	int a;
	while(cin >> a) {
		cout << dp[a] << '\n';
	}
}
