// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/H

#include <bits/stdc++.h>
using namespace std;

long long gcd(long long A, long long B) {
    if(B == 0) {
        return A;
    } else {
        return gcd(B, A % B);
    }
}

int main() {
    long long A, B;
    cin >> A >> B;

    long long result = gcd(A, B);
    long long lcm = A * B / result;

    cout << result << " " << lcm << endl;
    return 0;
}