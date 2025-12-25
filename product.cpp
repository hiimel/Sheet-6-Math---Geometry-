// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/Q

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long l, r, m;
    cin >> l >> r >> m;

    long long maximum = max(l, r);
    long long minimum = min(l, r);             

    long long result = 1;
    for(int i = minimum; i <= maximum; i++) {
        result *= i;
        result %= m;
    }

    cout << result << endl;
    return 0;
}