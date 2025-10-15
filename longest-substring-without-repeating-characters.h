#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int len=s.length();
        unordered_set<char> window;
        int left=0;
        int maxLen=0;
        for(int right=0;right<len;right++)
        {
            while(window.count(s[right]))
            {
                window.erase(s[left]);
                left++;
            }
            window.insert(s[right]);
            maxLen=max(maxLen,right-left+1);
        }
        return maxLen;
    }
};