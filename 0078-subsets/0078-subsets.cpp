class Solution {
public:

    void printSubsets(vector<int>& nums, int index,
          vector<int>& subset,
          vector<vector<int>>& ans) {

        if(index == nums.size()) {
            ans.push_back(subset);
            return;
        }

        int num = nums[index];

        // Yes choice
        subset.push_back(num);
        printSubsets(nums, index + 1, subset, ans);

        // Backtracking
        subset.pop_back();

        // No choice
        printSubsets(nums, index + 1, subset, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> subset;

        printSubsets(nums, 0, subset, ans);

        return ans;
    }
};