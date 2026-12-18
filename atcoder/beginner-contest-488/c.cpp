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
   string s; cin >> s;

   int k= 0;
   for(char c: s){
       if(c == '1') k++;
   }

   int cur = 0, maxx = 0;
   for(int i = 0; i < n; i++){
       cur += s[i] - '0';
       if(i >= k) cur -= s[i - k] - '0';
       maxx = max(maxx, cur);
   }

   cout << k - maxx << endl;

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
