class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char> seen = {};

        int left = 0;
        int right = 0;
        int longest = 0;

        while(right < s.length()) {
            char c = s[right];
            while(seen.contains(c)) {
                seen.erase(s[left++]);
            }

            seen.insert(c);
            right++;
            longest = max((int) seen.size(), longest);
        }

        return longest;
    }
};
