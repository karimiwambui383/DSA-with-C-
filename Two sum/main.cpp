#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> numMap; // Store value and its index

        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i]; // Find the required pair

            if (numMap.find(complement) != numMap.end()) {
                return {numMap[complement], i}; // Found the pair
            }

            numMap[nums[i]] = i; // Store the current number in the map
        }

        return {}; // This should never happen as per problem constraints
    }
};
