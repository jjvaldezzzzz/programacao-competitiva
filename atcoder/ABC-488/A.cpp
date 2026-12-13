#include <bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define INFLL 0x3f3f3f3f3f3f3f3f
#define pb push_back
#define pf push_front
#define fi first
#define se second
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

    string s, t, u;
    cin >> s >> t >> u;
    int cont = 0;
    if (s[0] == u[0] || s[1] == u[0])cont++;
    if (t[0] == u[1] || t[1] == u[1])cont++;
    if (cont == 2) {
        cout << "Yes\n";
    }
    else {
        cout << "No\n";
    }

    return 0;
}
