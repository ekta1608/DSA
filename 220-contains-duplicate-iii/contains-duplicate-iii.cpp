class Solution {
private:
    bool solve(vector<int>& a, int idx, int val) {
        int n = a.size();
        int l = 0, r = 0;
        set<long long> s;

        while (r < n) {
            if (r - l > idx)
                s.erase(a[l++]);

            long long target = a[r];
            auto it = s.lower_bound(target - val);

            if (it != s.end() && *it <= target + val)
                return true;

            s.insert(target);
            r++;
        }
        return false;
    }

public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        return solve(nums, indexDiff, valueDiff);
    }
};