// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/F

#include<bits/stdc++.h>
using namespace std;

int main() {
    int r1, c1;
    cin >> r1 >> c1;

    int A[r1][c1];
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c1; j++) {
            cin >> A[i][j];
        }
    }

    int r2, c2;
    cin >> r2 >> c2;

    int B[r2][c2];
    for(int i = 0; i < r2; i++) {
        for(int j = 0; j < c2; j++) {
            cin >> B[i][j];
        }
    }

    int result[r1][c2];
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c2; j++) {
            result[i][j] = 0;

            for(int k = 0; k < r2; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c2; j++) {
            cout << result[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}