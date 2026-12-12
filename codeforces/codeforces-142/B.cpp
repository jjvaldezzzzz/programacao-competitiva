#include <bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define INFLL 0x3f3f3f3f3f3f3f3f
#define pb push_back
#define pf push_front
#define f first
#define s second
#define all(x) x.begin(), x.end()
#define dbg(a) cout << #a << " = " << a << "\n"
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef unsigned int uint;
typedef vector< int > vi;
typedef pair< int , int > ii;
// (int) 'a' = 97, (int) 'A' = 45

int main(){
    //ios_base::sync_with_stdio(false); cin.tie(nullptr);

        int n, st;
        cin >> st >> n;
        vector<ii> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i].first >> v[i].s;
        }
        sort(v.begin(), v.end());
        bool morreu = false;
        for (int i = 0; i < n; i++) {
            if (st <= v[i].f) {
                morreu = true;
                break;
            }
            st += v[i].s;

        }
    if (morreu) cout << "NO\n";
    else cout << "YES\n";

    return 0;
}
