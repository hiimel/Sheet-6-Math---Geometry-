// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/V

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    long long x3, y3, x4, y4;
    cin >> x3 >> y3 >> x4 >> y4;

    long long l1 = (y2 - y1) * (x4 - x3);
    long long l2 = (y4 - y3) * (x2 - x1);

    if (l1 == l2) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}
