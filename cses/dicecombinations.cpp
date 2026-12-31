#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

using vi = vector<int>;
using vll = vector<ll>;
using pi = pair<int, int>;
using pll = pair<ll, ll>;

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

const int MOD (1e9 + 7);

void solve(){
    int n; cin >> n;
    vi dp(n+1, 0);
    dp[0] = 1;
    for(int i = 0; i <= n; i++){
        for(int j = 1; j <= min(i, 6); j++){
            if(i-j >= 0){
                dp[i] = (dp[i] + dp[i-j]) % MOD;
            }
        }
    }
    cout << dp[n] << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

//	int t; cin >> t;
//	while(t--){
        solve();		
//	}
	return 0;
}

/*
 * author: mihir
 */
