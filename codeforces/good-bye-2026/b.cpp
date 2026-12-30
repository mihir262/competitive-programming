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
    int n, m, x, y;
    cin >> n >> m >> x >> y;

    if(x == 1 || x == n || y == 1 || y == m){
        cout << "Alice" << endl;
        return;
    }
    int c = n*m - 5;
    //cout << c << endl;
    if(c%2 == 0) cout << "Bob" << endl;
    else cout << "Alice" << endl;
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
