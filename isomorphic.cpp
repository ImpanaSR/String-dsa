#include <bits/stdc++.h>
using namespace std;

bool isIsomorphic(string s, string t) {

        unordered_map<char, char> mp1;
        unordered_map<char, char> mp2;

        for (int i = 0; i < s.length(); i++) {

            char c1 = s[i];
            char c2 = t[i];

            if (mp1.count(c1)) {
                if (mp1[c1] != c2)
                    return false;
            }
            else {
                mp1[c1] = c2;
            }

            if (mp2.count(c2)) {
                if (mp2[c2] != c1)
                    return false;
            }
            else {
                mp2[c2] = c1;
            }
        }

        return true;
    }

int main() {
    int n;
    cin >> n;

    vector<string> strs(n);

    for (int i = 0; i < n; i++) {
        cin >> strs[i];
    }

    cout << isIsomorphic(strs);

    return 0;
}