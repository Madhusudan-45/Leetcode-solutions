class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> freq(26,0);

        for(int i = 0; i < word.size(); i++){
            freq[word[i]-'a']++;
        }

        int ans = 0;

        for(int i = 0; i < chars.size(); i++){
            int count = freq[chars[i]-'a'];

            ans += min(count,limits[i]);
        }
        return ans;
    }
};