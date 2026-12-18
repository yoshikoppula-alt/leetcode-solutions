class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int left = 0;
       int maxLenght = 0;
        unordered_set<char> charSet;
        for(int right = 0;right < s.length();right++) {
            while(charSet.find(s[right]) != charSet.end()) {
                charSet.erase(s[left]);
                left += 1;
            }
            charSet.insert(s[right]);
            maxLenght = max(maxLenght, right-left+1);
        } 
        return maxLenght;
    }
};