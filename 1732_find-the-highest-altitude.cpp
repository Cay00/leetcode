class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        partial_sum(gain.begin(), gain.end(), gain.begin());
        return max(0, *max_element(gain.begin(), gain.end()));
    }
};

// class Solution {
// public:
//     int largestAltitude(vector<int>& gain) {
//         int altitude = 0;
//         int highest = 0;

//         for (g : gain) {
//             altitude += g;
//             highest = max(max, altitude);
//         }

//         return highest;
//     }
// };
