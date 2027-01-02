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
   int n, l ,r; cin >> n >> l >> r;
   
   vi a(n+1);
   iota(all(a), 0);

   a[r] = l-1;
   for(int i = 0;i < n; i++){
       cout << (a[i]^a[i+1]) << (i==n-1 ? "" : " ");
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

/*
 * author: mihir
 */
