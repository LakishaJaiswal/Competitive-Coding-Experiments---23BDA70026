class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> lastIndex;  // number -> last seen index

        for (int i = 0; i < nums.size(); i++) {

            // if number was seen before
            if (lastIndex.find(nums[i]) != lastIndex.end()) {
                // check distance
                if (i - lastIndex[nums[i]] <= k) {
                    return true;
                }
            }

            // update last seen index
            lastIndex[nums[i]] = i;
        }

        return false;
    
    }
};