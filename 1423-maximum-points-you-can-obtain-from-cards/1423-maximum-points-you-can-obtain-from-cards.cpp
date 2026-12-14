class Solution {
public:  
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();

        int lsum = 0, rsum = 0;
        int maxSum = 0;

        // Step 1: Take all k cards from left
        for (int i = 0; i < k; i++) {
            lsum += cardPoints[i];
        }

        maxSum = lsum;

        // Step 2: Start taking cards from right
        int rindex = n - 1;

        for (int i = k - 1; i >= 0; i--) {

            lsum -= cardPoints[i];

            rsum += cardPoints[rindex];

            rindex--;

            maxSum = max(maxSum, lsum + rsum);
        }
    return maxSum;
   }
};