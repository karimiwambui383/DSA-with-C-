# 🧩 Problem: Two Sum

### 📄 Description
Given an array of integers `nums` and an integer `target`, return **the indices of the two numbers** such that they add up to the target.  

You may assume that each input would have **exactly one solution**, and you may not use the same element twice.  
You can return the answer in **any order**.

---

### 🧠 Example
#### Example 1;
Input: nums = [2,7,11,15], target = 9
Output: [0,1]
Explanation: Because nums[0] + nums[1] == 9, we return [0, 1].

#### Example 2:
Input: nums = [3,2,4], target = 6
Output: [1,2]

#### Example 3:
Input: nums = [3,3], target = 6
Output: [0,1]
 

### Constraints:

2 <= nums.length <= 104
-109 <= nums[i] <= 109
-109 <= target <= 109
Only one valid answer exists.
 

##### Follow-up: Can you come up with an algorithm that is less than O(n2) time complexity?

### 🚀 Approach
To achieve **O(n)** time complexity, a **hash map** (or unordered_map in C++) is used to store elements as we iterate:

1. Loop through the array.  
2. For each element `nums[i]`, compute the complement `target - nums[i]`.  
3. If the complement already exists in the map, return the stored index and current index.  
4. Otherwise, add `nums[i]` and its index to the map.  

This ensures we find the two numbers in a single pass.

---

### ⏱️ Complexity
| Type | Complexity |
|------|-------------|
| Time | O(n) |
| Space | O(n) |

**Topic:** Arrays, Hash Map  
**Source:** LeetCode - [Two Sum](https://leetcode.com/problems/two-sum/description/)
