// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/D

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long A, B;
    long long Q;

    cin >> A >> B >> Q;

    long long result = Q % 3;
    if(result == 1) {
        cout << A << endl;
    } else if(result == 2) {
        cout << B << endl;
    } else {
        cout << (A ^ B) << endl;
    }

    return 0;
}