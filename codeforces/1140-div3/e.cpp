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

void solve(){
   int n; cin >> n;
   vector<pi> g;
   int max_x = 0, max_y = 0;
   for(int i = 0; i < n; i++){
       int x, y; cin >> x >> y;
       g.push_back({x,y});
       max_x = max(x, max_x); max_y = max(y, max_y);
   }
   
   vector<vector<int>> dp(max_x+1, vi(max_y+1, 0));

   for(auto &p : g){
       dp[p.first][p.second]++;
   }

   for(int i = 1; i <= max_x; i++){
       for(int j = 1; j <= max_y; j++){
           dp[i][j] += max(dp[i-1][j], dp[i][j-1]);
       }
   }

   cout <<dp[max_x][max_y] << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t; cin >> t;
	while(t--){
        solve();		
	}
	return 0;
}
