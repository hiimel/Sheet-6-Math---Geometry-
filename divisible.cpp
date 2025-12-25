// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/M

#include <bits/stdc++.h>
using namespace std;

int main() {
    string N;
    long long X;

    cin >> N >> X;
    long long divisible = 0;
    for(int i = 0; i < N.length(); i++) {
        divisible *= 10;
        divisible += N[i] - '0';
        divisible %= X;
    }

    if(divisible == 0) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}