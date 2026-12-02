class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int rep = 1;
        int x = 0;

        for (int i = 0; i < n; i++) {
            if (i + 1 < n && chars[i] == chars[i + 1]) {
                rep++;
            } else {
                chars[x] = chars[i];
                x++;
                
                if (rep > 1) {
                    for (char num : to_string(rep)) {
                        chars[x] = num;
                        x++;
                    }
                }
                rep = 1;
            }
        }
        return x;
    }
};