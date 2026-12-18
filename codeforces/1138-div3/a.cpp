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
   int l, a, b;
   cin >> l >> a >> b;

   vi au(l, 0); vi s(l, 0);
   int cur = 0;
   while(!au[cur]){
       au[cur] = 1;
       cur = (cur + b)%l;
   }

   cur = 0;
   while(!s[cur]){
       s[cur] = 1;
       cur = (cur + a) % l;
   }

   int ans = 0;
   for(int i = 0; i < l; i++){
       if(au[i] && s[i]){
           ans++;
       }
   }

   cout << ans << endl;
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
