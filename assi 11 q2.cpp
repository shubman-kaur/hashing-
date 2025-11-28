#include <iostream>
#include <set>
using namespace std;

void printCommon(int A[], int n, int B[], int m) {
    set<int> s;
    for (int i = 0; i < n; i++) s.insert(A[i]);

    set<int> printed;
    for (int j = 0; j < m; j++) {
        if (s.find(B[j]) != s.end() && printed.find(B[j]) == printed.end()) {
            cout << B[j] << " ";
            printed.insert(B[j]);
        }
    }
}

int main() {
    int A[4] = {1, 2, 3, 4};
    int B[4] = {3, 4, 5, 6};
    printCommon(A, 4, B, 4);
    return 0;
}

