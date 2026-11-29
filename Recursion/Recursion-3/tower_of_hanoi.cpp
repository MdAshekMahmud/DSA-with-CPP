#include <bits/stdc++.h>
using namespace std;

void TOH(int n, char src, char helper, char dest) {

    if (n <= 0) {
        return;
    }

    TOH(n - 1, src, dest, helper); // src, helper, dest
    cout << src << "->" << dest << endl;
    TOH(n - 1, helper, src, dest); // src, helper, dest
}

int main() {
    TOH(3, 'A', 'B', 'C');

    return 0;
}