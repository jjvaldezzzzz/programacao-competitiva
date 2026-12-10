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
    int t;
    cin >> t;
    string s;
    int n;
    while (t--) {
        cin >> n;
        cin >> s;
        int cont = 0;
        int cont2 = 0;
        for (int i = 0;i < s.length();i++) {
            if (s[i] == '(') cont++;
            else cont2++;
        }
        if (cont == cont2) cout << "YES" << endl;
        else cout << "NO" << endl;
    }

    return 0;
}
