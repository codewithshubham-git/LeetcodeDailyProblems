class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        
        int n = nums.size();
        vector<long long> ans(n, 0);

        unordered_map<int, long long> sum;
        unordered_map<int, long long> count;

        // Left to right traversal
        for (int i = 0; i < n; i++) {
            ans[i] += (long long)i * count[nums[i]] - sum[nums[i]];

            count[nums[i]]++;
            sum[nums[i]] += i;
        }

        sum.clear();
        count.clear();

        // Right to left traversal
        for (int i = n - 1; i >= 0; i--) {
            ans[i] += sum[nums[i]] - (long long)i * count[nums[i]];

            count[nums[i]]++;
            sum[nums[i]] += i;
        }

        return ans;
    }
};
