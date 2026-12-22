class Solution {
public:
    int minDeletion(string s, int k) {

        vector<int> freq(26, 0);

        // Step 1: Count frequency
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Step 2: Store non-zero frequencies
        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        // Step 3: Sort frequencies
        sort(v.begin(), v.end());

        // Step 4: Remove smallest frequencies
        int ans = 0;
        int distinct = v.size();

        for (int i = 0; distinct > k; i++) {
            ans += v[i];
            distinct--;
        }

        return ans;
    }
};