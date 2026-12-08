#include <bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define INFLL 0x3f3f3f3f3f3f3f3f
#define pb push_back
#define pf push_front
#define fi first
#define se second
#define all(x) x.begin(), x.end()
#define DBG(a) cout << #a << " = " << a << "\n"
#define sum(x) accumulate(x.begin(), x.end(), 0)
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef unsigned int uint;
typedef vector< int > vi;
typedef pair< int , int > ii;
// (int) 'a' = 97, (int) 'A' = 45

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;
    while (t--) {

        int n;
        cin >> n;
        vector<ll> v;
        for (int i = 0; i < n; i++) cin >> v[i];
        ll soma = sum(v);
        int i = 0;
        int j = n-1;
        vector<ll> vi;
        vi.pb(v[i]);
        vector<ll> vj;
        vj.pb(v[j]);
        ll mid = soma;
        while (i!=j) {
            mid -= sum(vi) + sum(vj);

        }

    }

    return 0;
}
