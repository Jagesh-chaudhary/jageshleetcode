class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        vector<vector<int>> result;

        sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size()-2; i++) {

            // Duplicate element skip
            if(i > 0 && nums[i] == nums[i-1]) {
                continue;
            }

            int st = i+1;
            int end = nums.size()-1;

            while(st < end) {

                int sum = nums[i] + nums[st] + nums[end];

                if(sum == 0) {

                    result.push_back({nums[i], nums[st], nums[end]});

                    st++;
                    end--;

                    // Duplicate elements skip
                    while(st < end && nums[st] == nums[st-1]) {
                        st++;
                    }

                    while(st < end && nums[end] == nums[end+1]) {
                        end--;
                    }

                }
                else if(sum < 0) {
                    st++;
                }
                else {
                    end--;
                }
            }
        }

        return result;
    }
};