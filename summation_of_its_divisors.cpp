// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/G

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long N;
    cin >> N;

    long long sum = 0;
    for(int i = 1; i <= sqrt(N); i++) {
        if(N % i == 0) {
            sum += i;

            if(i != sqrt(N)) {
                sum += N / i;
            }
        }
    }

    cout << sum << endl;
    return 0;
}