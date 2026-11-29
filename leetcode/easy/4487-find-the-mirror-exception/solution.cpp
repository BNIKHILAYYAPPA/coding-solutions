
class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());

        for (int n : nums) {
            int x = n, rev = 0;

            while (x > 0) {
                rev = rev * 10 + x % 10;
                x /= 10;
            }

            if (s.find(rev) == s.end()) {
                return n;
            }
        }

        return -1;
    }
};
