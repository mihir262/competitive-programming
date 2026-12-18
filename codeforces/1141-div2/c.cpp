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
   if(n == 1){
       cout << 1 << endl;
       return;
   }

   if(n%4 == 3){
       cout << 0 << endl;
       return;
   } 
   else if(n%4 == 0){
       cout << 1 << endl;
   } else {
       cout << 2 << endl;
   }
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
