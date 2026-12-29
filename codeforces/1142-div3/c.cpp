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
    int n, s; cin >> n >> s;
    int k = n*(n+1)/2;
    if(s < k){
        cout << -1 << endl;
        return;
    }
    int quot = (s-k)/n; int rem = (s-k)%n;
    for(int i = 1; i <= n; i++){
        cout << i + quot + (i > n - rem) << ' ';
    }
    cout << endl;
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
