#include <bits/stdc++.h>
using namespace std;

void remove_char(string s, string &res, int idx) {
    if (idx == s.length()) {
        return;
    }

    if (tolower(s[idx]) != 'a') {
        res += s[idx];
    }

    remove_char(s, res, idx + 1);
}

void removeOccurrence(string ans, string res) {

    if (res.length() == 0) {
        cout << ans << endl;
        return;
    }

    char ch = res[0];
    if (ch == 'a') {
        removeOccurrence(ans, res.substr(1));
    } else {
        removeOccurrence(ans + ch, res.substr(1));
    }
}

int main() {
    string str = "Md Ashek Mahmud";

    string res = "";
    remove_char(str, res, 0);

    cout << res << endl;

    removeOccurrence("", str);

    return 0;
}