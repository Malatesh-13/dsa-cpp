#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    // Reverses the elements inside the inclusive index range.
    void reverseRange(vector<int>& nums, int left, int right) {
        while (left < right) {
            swap(nums[left], nums[right]);
            left++;
            right--;
        }
    }

public:
    void leftRotate(vector<int>& nums, int k) {
        // Rotation does not change an array with at most one element.
        if (nums.size() <= 1) {
            return;
        }

        int n = nums.size();

        // Remove complete rotation cycles.
        k = k % n;

        if (k == 0) {
            return;
        }

        // Prepare both blocks before exchanging their positions.
        reverseRange(nums, 0, k - 1);
        reverseRange(nums, k, n - 1);

        // Restore internal order after the block positions are exchanged.
        reverseRange(nums, 0, n - 1);
    }
};

int main() {
    vector<int> nums = {1, 2, 3, 4, 5};
    int k = 2;

    Solution solution;
    solution.leftRotate(nums, k);

    cout << "Rotated array: ";
    for (int value : nums) {
        cout << value << " ";
    }

    return 0;
}
