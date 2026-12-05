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
// (int) 'a' = 97, (int) 'A' = 45

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;
    while (t--) {

        int n;
        cin >> n;

        string s;
        cin >> s;

        int cont = 1;
        while (s[cont] == s[cont-1]) {
            //DBG(s[cont]);
            //DBG(s[cont-1]);
            cont++;
        }
        cout << cont << endl;
    }

    return 0;
}
