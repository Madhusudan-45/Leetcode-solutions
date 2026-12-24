class Solution {
public:
    string minWindow(string s, string t) {

        int n = s.size();
        int m = t.size();

        vector<int> hash(256, 0);

        for(int i = 0; i < m; i++)
        {
            hash[(unsigned char)t[i]]++;
        }

        int l = 0;
        int r = 0;

        int minLen = 1e9;
        int sIndex = -1;
        int cnt = 0;

        while(r < n)
        {
            if(hash[(unsigned char)s[r]] > 0)
                cnt++;

            hash[(unsigned char)s[r]]--;

            while(cnt == m)
            {
                if(r - l + 1 < minLen)
                {
                    minLen = r - l + 1;
                    sIndex = l;
                }

                hash[(unsigned char)s[l]]++;

                if(hash[(unsigned char)s[l]] > 0)
                    cnt--;

                l++;
            }

            r++;
        }

        return sIndex == -1 ? "" : s.substr(sIndex, minLen);
    }
};