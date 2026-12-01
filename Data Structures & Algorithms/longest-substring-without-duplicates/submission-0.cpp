class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char> seen = {};

        int curr = 0;
        int longest = 0;

        for (char c : s) {
            if (seen.contains(c)) {
                seen.clear();
                curr = 0;
            }

            seen.insert(c);
            curr++;
            longest = max(curr, longest);
        }

        return longest;
    }
};
