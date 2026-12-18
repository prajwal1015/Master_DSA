#include <bits/stdc++.h>
using namespace std;

void print1(int n) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n-i; j++) {
            cout << n-i;
        }
        cout << endl;
    }
}

int main() {
    print1(5);
    return 0;
}