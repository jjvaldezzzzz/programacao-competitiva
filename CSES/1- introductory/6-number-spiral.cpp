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
    ull a = 1, b = 1;
    while (t--) {

        cin >> a >> b;
        ull maxi = max(a, b);
        ull mid = ((maxi*maxi) + (maxi-1) * (maxi-1)) / 2;
        mid++;
        if (maxi == a) { // ir pra esquerda
            if (maxi%2 == 0) { //somar
                cout << mid + a - b;
            }
            else cout << mid - a + b; // subtrair
        }
        else { //ir pra cima
            if (maxi%2 == 0) cout << mid - (b - a); //subtrair
            else cout << mid + b - a; //somar
        }
        cout << endl;

    }

    return 0;
}
