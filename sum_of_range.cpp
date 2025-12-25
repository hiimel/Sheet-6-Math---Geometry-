//Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/C

#include <bits/stdc++.h>
using namespace std;

long long sumRange(long long N) {
    return N * (N + 1) / 2;
}

long long sumEvenNumbers(long long N) {
    long long m = N / 2;
    return m * (m + 1);
}

long long sumOddNumbers(long long N) {
    long long m = (N + 1) / 2;
    return m * m;
}

int main() {
    long long A, B;
    cin >> A >> B;

    if(A > B) {
        long long temp =  A;
        A = B;
        B = temp;
    }

    long long summation = sumRange(B) - sumRange(A - 1);
    long long evenSummation = sumEvenNumbers(B) - sumEvenNumbers(A - 1);
    long long oddSummation = sumOddNumbers(B) - sumOddNumbers(A - 1);

    cout << summation << endl;
    cout << evenSummation << endl;
    cout << oddSummation << endl;

    return 0;
}