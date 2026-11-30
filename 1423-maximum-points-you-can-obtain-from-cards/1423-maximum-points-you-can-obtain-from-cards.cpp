class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {

        int n = cardPoints.size();

        int sum = 0;
        int max_point = 0;

        // Take first k cards
        for(int i = 0; i < k; i++) {
            sum += cardPoints[i];
        }

        max_point = sum;

        // Replace left cards with right cards
        for(int i = 0; i < k; i++) {

            sum -= cardPoints[k - 1 - i];

            sum += cardPoints[n - 1 - i];

            max_point = max(max_point, sum);
        }

        return max_point;
    }
};