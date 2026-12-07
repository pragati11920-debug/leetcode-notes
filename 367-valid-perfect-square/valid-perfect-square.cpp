class Solution {
public:
    bool isPerfectSquare(int num) {
        // Initialize the search range
        long long i = 1;
        long long j = num;

        // Use long long to avoid integer overflow

        // Binary search
        while (i <= j) {

            // Calculate the middle element
            long long mid = i + (j - i) / 2;

            // If mid squared equals num, it is a perfect square
            if (mid * mid == num) {
                return true;
            }

            // If square is smaller, search the right half
            else if (mid * mid < num) {
                i = mid + 1;
            }

            // If square is larger, search the left half
            else {
                j = mid - 1;
            }
        }

        // No perfect square found
        return false;
    }
};

// Time Complexity: O(log n)
// Space Complexity: O(1)