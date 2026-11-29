#include <bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define INFLL 0x3f3f3f3f3f3f3f3f
#define pb push_back
#define pf push_front
#define fi first
#define se second
#define all(x) x.begin(), x.end()
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef unsigned int uint;
typedef vector< ull > vi;
typedef pair< int , int > ii;
// (int) 'a' = 97, (int) 'A' = 45

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string s;

    cin >> n;
    cin >> s;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'A') cout << "Alpha ";
        else if (s[i] == 'B') cout << "Bravo ";
        else cout << "Charlie ";
    }
    cout << endl;
    return 0;
}
