#include <bits/stdc++.h>
using namespace std;

bool rotateString(string str, string goal) {
    if (str.length() != goal.length())
        return false;

    string temp = str + str;

    return temp.find(goal) != string::npos;
}

int main() {
    string str, goal;

    cin >> str;
    cin >> goal;

    cout << rotateString(str, goal);

    return 0;
}