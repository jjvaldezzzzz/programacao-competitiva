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
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef unsigned int uint;
typedef vector< int > vi;
typedef pair< int , int > ii;
typedef vector< ii > vii;
// (int) 'a' = 97, (int) 'A' = 45

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vii v(61, {0, 0});
    int b;
    char l;
    for (int i = 0; i < n; ++i) {
        cin >> b >> l;
        if (l == 'R') v[b].se++;
        if (l == 'L') v[b].fi++;
    }
    int cont = 0;
    for (int i = 29; i <= 60; ++i) cont += min(v[i].fi, v[i].se);
    cout << cont << endl;

    return 0;
}
