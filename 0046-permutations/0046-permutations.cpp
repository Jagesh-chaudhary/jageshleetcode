class Solution {
public:

    void solve(vector<int> nums, vector<int> ans, vector<vector<int>>& result){
        int n = nums.size();

        if(n == 0){
            result.push_back(ans);
            return;
        }

        for(int i=0; i<n; i++){
            int ch = nums[i];

            vector<int> nextNums = nums;
            nextNums.erase(nextNums.begin() + i);
            ans.push_back(ch);
            solve(nextNums, ans, result);
            ans.pop_back(); 
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> ans;
        solve(nums, ans, result);
        return result;
    }
};