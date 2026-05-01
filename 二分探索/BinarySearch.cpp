#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int num[n + 10];
    for (int i = 0; i < n; i++) cin >> num[i];

    int q;
    cin >> q;
    int ok = n, ng = -1;
    while (ok - ng > 1) {
        int m = (ok + ng) / 2;
        if (num[m] >= q) ok = m;
        else ng = m;
    }
    cout << num[ok] << endl;
    return 0;
}
