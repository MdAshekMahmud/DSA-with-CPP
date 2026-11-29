#include <bits/stdc++.h>
using namespace std;

// void printSubSet(vector<int> &nums, int k, vector<int> ans, int idx) {

//     if (idx == nums.size()) {
//         if (ans.size() == k) {
//             for (int i = 0; i < k; i++) {
//                 cout << ans[i] << " ";
//             }
//             cout << endl;
//         }
//         return;
//     }

//     if (ans.size() + (nums.size() - idx) < k) {
//         return;
//     }
//     printSubSet(nums, k, ans, idx + 1);
//     ans.push_back(nums[idx]);
//     printSubSet(nums, k, ans, idx + 1);
// }

void printSubSet(vector<int> &nums, int k, vector<int> &ans, int idx) {

    // We have selected exactly k elements
    if (ans.size() == k) {
        for (int x : ans) {
            cout << x << " ";
        }
        cout << endl;
        return;
    }

    // Not enough elements remaining
    if (idx == nums.size() || ans.size() + (nums.size() - idx) < k) {
        return;
    }

    // Include current element
    ans.push_back(nums[idx]);
    printSubSet(nums, k, ans, idx + 1);

    // Backtrack
    ans.pop_back();

    // Exclude current element
    printSubSet(nums, k, ans, idx + 1);
}

int main() {
    vector<int> nums{1, 2, 3, 4};
    vector<int> ans;
    int k = 3;

    printSubSet(nums, k, ans, 0);

    return 0;
}