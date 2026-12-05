// Two Sum: Hash Map (Optimal)
// Idea: walk through the array ONCE.
// For each number, check whether its partner was already seen.
// The map remembers: number → position.

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        // memory box: number → its position
        unordered_map<int, int> seen;

        for (int i = 0; i < nums.size(); i++) {

            // the partner we need: nums[i] + digit = target
            int digit = target - nums[i];

            // have we already seen the partner?
            if (seen.count(digit)) {
                // yes → return the partner's position and mine
                return {seen[digit], i};
            }

            // not yet → remember this number and where it is
            seen[nums[i]] = i;

        } // loop ends

        // never happens (an answer always exists), but C++ needs it
        return {};

    } // function ends
};