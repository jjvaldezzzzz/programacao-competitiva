#include <bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define INFLL 0x3f3f3f3f3f3f3f3f
#define pb push_back
#define pf push_front
#define fi first
#define se second
#define all(x) x.begin(), x.end()
#define sort(x) sor(all(x)))
#define sortd(x) sort(x.rbegin(), x.rend())
#define sum(x) accumulate(x.begin(), x.end(), 0)
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef unsigned int uint;
typedef vector< int > vi;
typedef pair< int , int > ii;
// (int) 'a' = 97, (int) 'A' = 45

int main(){
    //ios_base::sync_with_stdio(false);
    //cin.tie(nullptr);

    int t;

    cin >> t;
    while (t--) {

        int l, a, b;
        cin >> l >> a >> b;

        vi sa(l);
        vi sb(l);
        sa[0] = 1;
        sb[0] = 1;
        int i = a % l;
        sa[i] = 1;
        while (1) {
            i += a;
            i = i % l;
            if (sa[i] == 1) break;
            sa[i] = 1;
        }
        i = b % l;
        sb[i] = 1;
        while (1) {
            i += b;
            i = i % l;
            if (sb[i] == 1) break;
            sb[i] = 1;
        }
        int cont = 1;
        for (i = 1; i < l; i++) {
            //cout << i << ": " << sa[i] << " " << sb[i] << endl;
            if (sa[i] == 1 && sb[i] == 1) cont++;
        }
        cout << cont << endl;






    }

    return 0;
}
