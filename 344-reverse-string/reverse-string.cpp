// 344. Reverse String: Two Pointers
// Logic: swap the outermost pair, then move inwards. Repeat until the pointers meet.

class Solution {
public:
    void reverseString(vector<char>& s) {

        int i = 0;              // left pointer → first letter
        int j = s.size() - 1;   // right pointer → last letter (NOT s.size())

        // keep going while the pointers haven't met
        // odd length → stops at the middle (it stays put)
        // even length → stops when i passes j
        while (i < j) {

            swap(s[i], s[j]);   // swap the LETTERS at i and j

            i++;                // left moves right →
            j--;                // right moves left ←

        } // loop ends

        // void → nothing to return; s is changed in place

    } // function ends
};