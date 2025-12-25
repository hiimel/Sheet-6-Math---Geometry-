// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/K

#include <bits/stdc++.h>
using namespace std;

long long isFactorial(int n) {
    long long factorial = 1;
    for(int i = 2; i <= n; i++) {
        factorial = factorial * i;
    }

    return factorial;
}

long long NCR(long long N, long long R) {
    return isFactorial(N) / (isFactorial(R) * isFactorial(N - R));
}

long long NPR(long N, long long R) {
    return isFactorial(N) / isFactorial(N - R);
}

int main() {
    long long A, B;
    cin >> A >> B;

    cout << NCR(A, B) << " " << NPR(A, B) << endl;
    return 0;
}