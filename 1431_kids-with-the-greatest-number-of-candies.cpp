class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> res;
        int maks = *max_element(candies.begin(), candies.end());

        for (int candie : candies) {
            res.push_back(candie + extraCandies >= maks);
        }

        return res;
    }
};