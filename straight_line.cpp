// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/U

#include <bits/stdc++.h>
using namespace std;

int main() {
    int x1, y1;
    cin >> x1 >> y1;

    int x2, y2;
    cin >> x2 >> y2;

    int x3, y3;
    cin >> x3 >> y3;

    int result1 = (y2 - y1) * (x3 - x2);
    int result2 = (y3 - y2) * (x2 - x1);

    if(result1 == result2) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}