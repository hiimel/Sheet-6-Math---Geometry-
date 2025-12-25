// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/I

#include <bits/stdc++.h>
using namespace std;

long long Divisability(long long A, long long B, long long X) {
    long long summation = 0;
    long long first_term, last_term, nth_term;

    if(A > B) {
        swap(A, B);
    }

    if(A % X == 0) {
        first_term = A;
    } else {
        first_term = A + (X -(A % X));
    }

    if(B % X == 0) {
        last_term = B;
    } else {
        last_term = B - (B % X);
    }

    nth_term = (last_term - first_term) / X + 1;
    summation = nth_term * (first_term + last_term) / 2;

    return summation;
}
 
int main() {
    long long A, B, X;
    cin >> A >> B >> X;

    cout << Divisability(A, B, X) << endl;
    return 0;
}