#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> subset;
        
        // Sort the array so duplicate elements are adjacent
        sort(nums.begin(), nums.end());
        
        backtrack(0, nums, subset, res);
        return res;
    }

private:
    void backtrack(int start, const vector<int>& nums, vector<int>& subset, vector<vector<int>>& res) {
        // Every recursive state represents a valid unique subset
        res.push_back(subset);
        
        for (int i = start; i < nums.size(); ++i) {
            // Skip duplicates at the same recursive decision level
            if (i > start && nums[i] == nums[i - 1]) {
                continue;
            }
            
            subset.push_back(nums[i]);
            backtrack(i + 1, nums, subset, res);
            subset.pop_back(); // Backtrack
        }
    }
};
