// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/T

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    long long x, y, r;
    cin >> x >> y >> r >> n;

    long long xi[1000], yi[1000];
    for(int i = 0; i < n; i++) {
        cin >> xi[i] >> yi[i];
    }

    for(int i = 0; i < n; i++) {
        long long x1 = x - xi[i];
        long long y1 = y - yi[i];
        double result = sqrt(pow(x1, 2) + pow(y1, 2));

        if(result > r) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }

    return 0;
}