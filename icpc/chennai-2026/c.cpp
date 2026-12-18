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
#define endl "\n"

void solve(){
    int n; cin >> n;
    for(int i = 1; i <= n; i++){
        cout << i << (i == n ? "" : " ");
    }
    cout << endl;
    cout << 1;
    for(int i = n + 1; i <= 2 * n - 1; i++){
        cout << " " << i;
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
