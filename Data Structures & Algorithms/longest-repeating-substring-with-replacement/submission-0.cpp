class Solution {
public:
    int characterReplacement(string s, int k) {

        vector<int> counts = vector(26, 0);

        int left = 0;
        int right = 0;
        int max_l = 0;

        while (right < s.length()) {
            counts[s[right] - 'A']++;
            
            int most_freq = 0;
            int n_replacements = 0;
            for (int i = 0; i < counts.size(); i++) {
                most_freq = max(most_freq, counts[i]);
                n_replacements += counts[i];
            }
            
            int diff = (n_replacements - most_freq) - k;
            if (diff <= 0) {
                max_l = max((right - left) + 1, max_l);
            } else {
                counts[s[left] - 'A']--;
                left++;
            }
            right++;
        }

        return max_l;
    }
};