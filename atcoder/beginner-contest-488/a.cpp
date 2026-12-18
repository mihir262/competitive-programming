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
   string s, t, u; cin >> s >> t >> u;
   s, t, u; cin >> s >> t >> u;

   bool first, second;
   first = (u[0] == s[0] || u[0] == s[1]);
   second = (u[1] == t[0] || u[1] == t[1]);

   if(first && second){
       cout << "Yes" << endl;
   } else {
       cout << "No" << endl;
   }
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	//int t; cin >> t;
	//while(t--){
        solve();		
	//}
	return 0;
}
