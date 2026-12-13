#include <bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define INFLL 0x3f3f3f3f3f3f3f3f
#define pb push_back
#define pf push_front
#define fi first
#define se second
#define all(x) x.begin(), x.end()
#define dbg(a) //cout << #a << " = " << a << "\n"1
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef unsigned int uint;
typedef vector< int > vi;
typedef pair< int , int > ii;
// (int) 'a' = 97, (int) 'A' = 45

int main(){
    //ios_base::sync_with_stdio(false); cin.tie(nullptr);

    int n;
    cin >> n;
    string s;
    cin >> s;
    int cont = 0;
    int i;
    for (i = 0; i < n; i++) if (s[i] == '1') cont++;
    dbg(cont);
    int j = cont - 1;
    dbg(j);
    int cont2 = 0;
    for (i = 0; i <= j; i++) if (s[i] == '1') cont2++;
    int maxi = max(1, cont2);
    dbg(cont2);
    i = 0;
    while (j < n-1) {
        if (s[i] == '1') cont2--;
        i++;
        j++;
        if (s[j] == '1') cont2++;
        dbg(i);
        dbg(j);
        dbg(cont2);
        maxi = max(maxi, cont2);
    }
    dbg(maxi);
    if (cont == n) {
        cout << 0 << endl;
        return 0;
    }
    cout << cont-maxi << endl;


    return 0;
}
