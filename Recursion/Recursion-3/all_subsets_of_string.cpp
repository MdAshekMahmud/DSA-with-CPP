#include <bits/stdc++.h>
using namespace std;

void printSubset(string res, string s, int idx) {
    if (idx == s.length()) {
        cout << res << '\n';
        return;
    }

    printSubset(res, s, idx + 1);
    printSubset(res + s[idx], s, idx + 1);
}

void store_subset(string s, string res, vector<string> &v, int idx) {

    if (idx == s.length()) {
        v.push_back(res);
        return;
    }

    store_subset(s, res, v, idx + 1);
    store_subset(s, res + s[idx], v, idx + 1);
}

int main() {
    string s = "abc";
    // printSubset("", s, 0);

    vector<string> v;
    store_subset(s, "", v, 0);

    for (string str : v) {
        cout << str << endl;
    }

    return 0;
}