// Two Sum: Brute Force
// Idea: for each number, work out the "partner" it needs
// (target - number), then search the rest of the array for that partner.

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        // i picks a number, one at a time
        for (int i = 0; i < nums.size(); i++) {

            // the partner we need: nums[i] + digit = target
            // e.g. target 9, nums[i] = 2 → we need 7
            int digit = target - nums[i];

            // j searches every number AFTER i for the partner
            // (starting at i+1, so we never use the same element twice)
            for (int j = i + 1; j < nums.size(); j++) {

                // found the partner → return both positions
                if (nums[j] == digit) {
                    return {i, j};
                }

            } // inner loop ends

        } // outer loop ends

        // no pair found (never happens here, since an answer always exists,
        // but C++ needs a return on every path)
        return {};

    } // function ends
};