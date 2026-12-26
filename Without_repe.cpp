#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    string s = "abcabcbb";

    unordered_map<char, int> mp;

    int left = 0, maxLength = 0;

    for (int right = 0; right < s.length(); right++) {

        if (mp.find(s[right]) != mp.end())
            left = max(left, mp[s[right]] + 1);

        mp[s[right]] = right;

        maxLength = max(maxLength, right - left + 1);
    }

    cout << "Longest Substring Length = " << maxLength;

    return 0;
}
