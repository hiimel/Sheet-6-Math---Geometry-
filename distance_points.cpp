// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/R

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    long long d1 = x2 - x1;
    long long d2 = y2 - y1;

    double result = sqrt(d1 * d1 + d2 * d2);
    cout <<fixed <<  setprecision(9) << result << endl;

    return 0;
}