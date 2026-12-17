#include <bits/stdc++.h>
typedef unsigned long long ull;
using namespace std;

#define dbg(a) cout << #a << " = " << a << "\n"
#define exp2(e) (1LL << (e))

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ull n, k;
    cin >> n >> k;
    int cont = 0;
    bitset<64> b(n);
    ull aux = n;
    while (aux) {
        aux >>= 1;
        cont++;
    }
    ull r = n;
    int p = cont-1;
    int contb = 1;
    if (k == 1){ cout << r << endl; return 0; }
    for (int i = p; i >= 0; --i) {
        if (b[i] == 0) {
            contb++;
            r += exp2(i);
        }
    }
    cout << r << endl;

}
