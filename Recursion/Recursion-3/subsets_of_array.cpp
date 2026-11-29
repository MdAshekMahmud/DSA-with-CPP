#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    void subset(vector<int> &nums, vector<vector<int>> &ans, vector<int> res, int idx) {

        if (idx == nums.size()) {
            ans.push_back(res);
            return;
        }

        subset(nums, ans, res, idx + 1);
        res.push_back(nums[idx]);
        subset(nums, ans, res, idx + 1);
    }
    vector<vector<int>> subsets(vector<int> &nums) {
        vector<vector<int>> ans;
        vector<int> res;

        subset(nums, ans, res, 0);

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 2, 3};

    vector<vector<int>> ans = sol.subsets(nums);

    for (auto &row : ans) {
        for (int el : row) {
            cout << el << " ";
        }
        cout << endl;
    }

    return 0;
}