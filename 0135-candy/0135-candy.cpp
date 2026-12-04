// class Solution {
// public:
//     int candy(vector<int>& ratings) {

//         int n = ratings.size();

//         vector<int> candy(n, 1);

//         // Left to Right
//         for(int i = 1; i < n; i++) {

//             if(ratings[i] > ratings[i - 1]) {
//                 candy[i] = candy[i - 1] + 1;
//             }
//         }

//         // Right to Left
//         for(int i = n - 2; i >= 0; i--) {

//             if(ratings[i] > ratings[i + 1]) {
//                 candy[i] = max(candy[i], candy[i + 1] + 1);
//             }
//         }

//         // Calculate total candies
//         int total = 0;

//         for(int i = 0; i < n; i++) {
//             total += candy[i];
//         }

//         return total;
//     }
// };



class Solution {
public:
    int candy(vector<int>& ratings) {

        int n = ratings.size();

        vector<int> left2right(n, 1);
        vector<int> right2left(n, 1);

        // Left to Right
        for(int i = 1; i < n; i++) {

            if(ratings[i] > ratings[i - 1]) {
                left2right[i] = left2right[i - 1] + 1;
            }
        }

        // Right to Left
        for(int i = n - 2; i >= 0; i--) {

            if(ratings[i] > ratings[i + 1]) {
                right2left[i] = right2left[i + 1] + 1;
            }
        }

        // Take maximum and calculate total
        int total = 0;

        for(int i = 0; i < n; i++) {
            total += max(left2right[i], right2left[i]);
        }

        return total;
    }
};