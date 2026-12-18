#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

#define dbg(a) cout << #a << " = " << a << "\n"
#define exp2(e) (1LL << (e))

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        ll a, b;
        cin >> a >> b;

        int bitsa = a ? 64 - __builtin_clzll(a) : 0;
        int bitsb = b ? 64 - __builtin_clzll(b) : 0;
        if (bitsb > bitsa) cout << "-1" << endl;
        else {
            int i = 0;
            bitset<64> ba(a);
            bitset<64> bb(b);
            vector<ll> v;
            while (a != b) {
                if (ba[i] != bb[i]) {
                    a ^= exp2(i);
                    v.push_back(exp2(i));
                }
                i++;
            }
            cout << v.size() << endl;
            for (ll i : v) cout << i << " ";
            cout << endl;
        }
    }


}
