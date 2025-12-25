// Link : http://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long r, s;
    cin >> r >> s;

    if(s >= 2 * r) {
        cout << "Square" << endl;
    } else if(2 * r >= s * sqrt(2)) {
        cout << "Circle" << endl;
    } else {
        cout << "Complex" << endl;
    }

    return 0;
}