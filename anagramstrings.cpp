#include <bits/stdc++.h>
using namespace std;

bool isAnagram(string s1, string s2){
    if(s1.length()!=s2.length())
        return false;

    vector<int> freq(26);

    for(int i=0; i<s1.length(); i++){
        freq[s1[i]-'a']++;
        freq[s2[i]-'a']--;
    }

    for(int i=0; i<freq.size(); i++){
        if(freq[i]!=0)
            return false;
    }
    
    return true;
}

int main() {
    string str1, str2;

    cin >> str1;
    cin >> str2;

    cout << isAnagram(str1, str2);

    return 0;
}